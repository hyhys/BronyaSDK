#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/BCCCCPPIJDB.h"

#define FLENAFGMKDF_CTOR_OFFSET UNITYSDK_OFFSET(0x20D890D0)
#define FLENAFGMKDF_LOAD_OFFSET UNITYSDK_OFFSET(0x20D89100)
#define FLENAFGMKDF_FLUSH_OFFSET UNITYSDK_OFFSET(0x20D89260)
#define FLENAFGMKDF_DELETEKEY_OFFSET UNITYSDK_OFFSET(0x20D893C0)
#define FLENAFGMKDF_GET_ISPARTIALSAVE_OFFSET UNITYSDK_OFFSET(0x20D89510)
#define FLENAFGMKDF_LFOLLFPFJHF_OFFSET UNITYSDK_OFFSET(0x20D89520)

namespace offsets {
struct FLENAFGMKDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37000u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CMDHEFBNLGP = 0x10u;
    static constexpr ::std::uint32_t kStatic_CKILLMGJJPD = 0x32620u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D890D0u;
    static constexpr ::std::uintptr_t kRva_Load = 0x20D89100u;
    static constexpr int kSlot_Load = 8;
    static constexpr ::std::uintptr_t kRva_Flush = 0x20D89260u;
    static constexpr int kSlot_Flush = 9;
    static constexpr ::std::uintptr_t kRva_DeleteKey = 0x20D893C0u;
    static constexpr int kSlot_DeleteKey = 10;
    static constexpr ::std::uintptr_t kRva_get_IsPartialSave = 0x20D89510u;
    static constexpr int kSlot_get_IsPartialSave = 11;
    static constexpr ::std::uintptr_t kRva_LFOLLFPFJHF = 0x20D89520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLENAFGMKDF_TypeDefinitionIndex = 37000u;
#pragma pack(push, 1)
class FLENAFGMKDF : public ::BCCCCPPIJDB {
public:
    ::System::String* CMDHEFBNLGP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ENAJMANKMBM** StaticGet_CKILLMGJJPD() noexcept {
        return reinterpret_cast<::ENAJMANKMBM**>(::Il2CppClass::GetStaticFieldFromIndex(FLENAFGMKDF_TypeDefinitionIndex, 0x32620u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D890D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLENAFGMKDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLENAFGMKDF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x20D89100u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::String* a1, ::System::Type* a2, ::Il2CppObject** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLENAFGMKDF_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLENAFGMKDF_LOAD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::System::String* a1, ::System::Type* a2, ::Il2CppObject** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_Flush = ::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0x20D89260u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(::System::String* a1, ::System::Type* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLENAFGMKDF_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLENAFGMKDF_FLUSH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush(::System::String* a1, ::System::Type* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3);
    }
    using Fn_DeleteKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DeleteKey { static constexpr ::std::uintptr_t rva = 0x20D893C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DeleteKey"; using Fn = Fn_DeleteKey; };
    ::System::Void DeleteKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLENAFGMKDF_DELETEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLENAFGMKDF_DELETEKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DeleteKey(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_IsPartialSave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPartialSave { static constexpr ::std::uintptr_t rva = 0x20D89510u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsPartialSave"; using Fn = Fn_get_IsPartialSave; };
    ::System::Boolean get_IsPartialSave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLENAFGMKDF_GET_ISPARTIALSAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLENAFGMKDF_GET_ISPARTIALSAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPartialSave() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LFOLLFPFJHF = ::System::Void (*)(::ENAJMANKMBM*, const ::MethodInfo*);
    struct Hook_LFOLLFPFJHF { static constexpr ::std::uintptr_t rva = 0x20D89520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFOLLFPFJHF"; using Fn = Fn_LFOLLFPFJHF; };
    static ::System::Void LFOLLFPFJHF(::ENAJMANKMBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLENAFGMKDF_LFOLLFPFJHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ENAJMANKMBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLENAFGMKDF_LFOLLFPFJHF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLENAFGMKDF) == 0x18, "FLENAFGMKDF size mismatch");
static_assert(offsetof(FLENAFGMKDF, CMDHEFBNLGP) == 0x10, "FLENAFGMKDF.CMDHEFBNLGP offset mismatch");
UNITYSDK_DIAG_POP
