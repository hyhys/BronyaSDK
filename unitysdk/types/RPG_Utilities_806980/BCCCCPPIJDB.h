#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCCCCPPIJDB_CTOR_OFFSET UNITYSDK_OFFSET(0x20D6F5F0)
#define BCCCCPPIJDB_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D6F600)
#define BCCCCPPIJDB_MAFMNMOJKAO_OFFSET UNITYSDK_OFFSET(0x20D6EC10)
#define BCCCCPPIJDB_LOAD_OFFSET UNITYSDK_OFFSET(0x20D6EC80)
#define BCCCCPPIJDB_FLUSH_OFFSET UNITYSDK_OFFSET(0x20D6EFF0)
#define BCCCCPPIJDB_DELETEKEY_OFFSET UNITYSDK_OFFSET(0x20D6F300)
#define BCCCCPPIJDB_GET_ISPARTIALSAVE_OFFSET UNITYSDK_OFFSET(0x20D6F480)
#define BCCCCPPIJDB_GMJLLOJAFDO_OFFSET UNITYSDK_OFFSET(0x20D6F5C0)

namespace offsets {
struct BCCCCPPIJDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36999u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HIOIMAFGBGG = 0x31580u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D6F5F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20D6F600u;
    static constexpr ::std::uintptr_t kRva_MAFMNMOJKAO = 0x20D6EC10u;
    static constexpr ::std::uintptr_t kRva_Load = 0x20D6EC80u;
    static constexpr int kSlot_Load = 8;
    static constexpr ::std::uintptr_t kRva_Flush = 0x20D6EFF0u;
    static constexpr int kSlot_Flush = 9;
    static constexpr ::std::uintptr_t kRva_DeleteKey = 0x20D6F300u;
    static constexpr int kSlot_DeleteKey = 10;
    static constexpr ::std::uintptr_t kRva_get_IsPartialSave = 0x20D6F480u;
    static constexpr int kSlot_get_IsPartialSave = 11;
    static constexpr ::std::uintptr_t kRva_GMJLLOJAFDO = 0x20D6F5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCCCCPPIJDB_TypeDefinitionIndex = 36999u;
#pragma pack(push, 1)
class BCCCCPPIJDB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ENAJMANKMBM** StaticGet_HIOIMAFGBGG() noexcept {
        return reinterpret_cast<::ENAJMANKMBM**>(::Il2CppClass::GetStaticFieldFromIndex(BCCCCPPIJDB_TypeDefinitionIndex, 0x31580u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D6F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCCCCPPIJDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCCCCPPIJDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20D6F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCCCCPPIJDB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCCCCPPIJDB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MAFMNMOJKAO = ::System::Void (*)(::ENAJMANKMBM*, const ::MethodInfo*);
    struct Hook_MAFMNMOJKAO { static constexpr ::std::uintptr_t rva = 0x20D6EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAFMNMOJKAO"; using Fn = Fn_MAFMNMOJKAO; };
    static ::System::Void MAFMNMOJKAO(::ENAJMANKMBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCCCCPPIJDB_MAFMNMOJKAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ENAJMANKMBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCCCCPPIJDB_MAFMNMOJKAO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x20D6EC80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::String* a1, ::System::Type* a2, ::Il2CppObject** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCCCCPPIJDB_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCCCCPPIJDB_LOAD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::System::String* a1, ::System::Type* a2, ::Il2CppObject** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_Flush = ::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x20D6EFF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(::System::String* a1, ::System::Type* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCCCCPPIJDB_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCCCCPPIJDB_FLUSH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush(::System::String* a1, ::System::Type* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_DeleteKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeleteKey { static constexpr ::std::uintptr_t rva = 0x20D6F300u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DeleteKey"; using Fn = Fn_DeleteKey; };
    ::System::Void DeleteKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCCCCPPIJDB_DELETEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCCCCPPIJDB_DELETEKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DeleteKey(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_IsPartialSave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPartialSave { static constexpr ::std::uintptr_t rva = 0x20D6F480u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsPartialSave"; using Fn = Fn_get_IsPartialSave; };
    ::System::Boolean get_IsPartialSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCCCCPPIJDB_GET_ISPARTIALSAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCCCCPPIJDB_GET_ISPARTIALSAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPartialSave() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GMJLLOJAFDO = ::ENAJMANKMBM* (*)(const ::MethodInfo*);
    struct Hook_GMJLLOJAFDO { static constexpr ::std::uintptr_t rva = 0x20D6F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMJLLOJAFDO"; using Fn = Fn_GMJLLOJAFDO; };
    static ::ENAJMANKMBM* GMJLLOJAFDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCCCCPPIJDB_GMJLLOJAFDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENAJMANKMBM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCCCCPPIJDB_GMJLLOJAFDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCCCCPPIJDB) == 0x10, "BCCCCPPIJDB size mismatch");
UNITYSDK_DIAG_POP
