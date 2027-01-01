#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/ILHCHHNKIHI.h"

#define MNKPCKFEOMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20D6F630)
#define MNKPCKFEOMJ_LOAD_OFFSET UNITYSDK_OFFSET(0x20DB89D0)
#define MNKPCKFEOMJ_FLUSH_OFFSET UNITYSDK_OFFSET(0x20DB8FC0)
#define MNKPCKFEOMJ_DELETEKEY_OFFSET UNITYSDK_OFFSET(0x20DB96C0)
#define MNKPCKFEOMJ_GET_ISPARTIALSAVE_OFFSET UNITYSDK_OFFSET(0x20DB9710)

namespace offsets {
struct MNKPCKFEOMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37002u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D6F630u;
    static constexpr ::std::uintptr_t kRva_Load = 0x20DB89D0u;
    static constexpr int kSlot_Load = 8;
    static constexpr ::std::uintptr_t kRva_Flush = 0x20DB8FC0u;
    static constexpr int kSlot_Flush = 9;
    static constexpr ::std::uintptr_t kRva_DeleteKey = 0x20DB96C0u;
    static constexpr int kSlot_DeleteKey = 10;
    static constexpr ::std::uintptr_t kRva_get_IsPartialSave = 0x20DB9710u;
    static constexpr int kSlot_get_IsPartialSave = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNKPCKFEOMJ_TypeDefinitionIndex = 37002u;
#pragma pack(push, 1)
class MNKPCKFEOMJ : public ::ILHCHHNKIHI {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D6F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKPCKFEOMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKPCKFEOMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x20DB89D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::String* a1, ::System::Type* a2, ::Il2CppObject** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKPCKFEOMJ_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKPCKFEOMJ_LOAD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::System::String* a1, ::System::Type* a2, ::Il2CppObject** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_Flush = ::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x20DB8FC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(::System::String* a1, ::System::Type* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKPCKFEOMJ_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKPCKFEOMJ_FLUSH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush(::System::String* a1, ::System::Type* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_DeleteKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeleteKey { static constexpr ::std::uintptr_t rva = 0x20DB96C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DeleteKey"; using Fn = Fn_DeleteKey; };
    ::System::Void DeleteKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKPCKFEOMJ_DELETEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKPCKFEOMJ_DELETEKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DeleteKey(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_IsPartialSave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPartialSave { static constexpr ::std::uintptr_t rva = 0x20DB9710u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsPartialSave"; using Fn = Fn_get_IsPartialSave; };
    ::System::Boolean get_IsPartialSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKPCKFEOMJ_GET_ISPARTIALSAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKPCKFEOMJ_GET_ISPARTIALSAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPartialSave() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNKPCKFEOMJ) == 0x10, "MNKPCKFEOMJ size mismatch");
UNITYSDK_DIAG_POP
