#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNINILGGBFC_CCTOR_OFFSET UNITYSDK_OFFSET(0x172DF2F0)
#define FNINILGGBFC_JAJLIBEAMMH_OFFSET UNITYSDK_OFFSET(0x172DCEF0)
#define FNINILGGBFC_EXECUTE_OFFSET UNITYSDK_OFFSET(0x30760E0)
#define FNINILGGBFC_DHCPMHIAAOK_OFFSET UNITYSDK_OFFSET(0x30760F0)
#define FNINILGGBFC_GBFEGLDAENA_OFFSET UNITYSDK_OFFSET(0x3076100)
#define FNINILGGBFC_PHFIBKDEIJB_OFFSET UNITYSDK_OFFSET(0x3076110)
#define FNINILGGBFC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3076120)

namespace offsets {
struct FNINILGGBFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74279u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDOOAEHJLAL = 0x0u;
    static constexpr ::std::size_t kField_ADPJPDDOLLK = 0x10u;
    static constexpr ::std::uint32_t kStatic_JNACIPNELFK = 0x42F20u;
    static constexpr ::std::uint32_t kStatic_KCJNNDMOFLB = 0xF710u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x172DF2F0u;
    static constexpr ::std::uintptr_t kRva_JAJLIBEAMMH = 0x172DCEF0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x30760E0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_DHCPMHIAAOK = 0x30760F0u;
    static constexpr ::std::uintptr_t kRva_GBFEGLDAENA = 0x3076100u;
    static constexpr ::std::uintptr_t kRva_PHFIBKDEIJB = 0x3076110u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3076120u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNINILGGBFC_TypeDefinitionIndex = 74279u;
#pragma pack(push, 1)
struct FNINILGGBFC {
    ::std::uint8_t NDOOAEHJLAL[0x10]; // 0x0 (opaque: Unity.Collections.NativeArray<System.Int32>)
    ::System::Single ADPJPDDOLLK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_JNACIPNELFK() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FNINILGGBFC_TypeDefinitionIndex, 0x42F20u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_KCJNNDMOFLB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(FNINILGGBFC_TypeDefinitionIndex, 0xF710u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x172DF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNINILGGBFC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNINILGGBFC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JAJLIBEAMMH = ::System::String* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JAJLIBEAMMH { static constexpr ::std::uintptr_t rva = 0x172DCEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAJLIBEAMMH"; using Fn = Fn_JAJLIBEAMMH; };
    static ::System::String* JAJLIBEAMMH(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNINILGGBFC_JAJLIBEAMMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNINILGGBFC_JAJLIBEAMMH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x30760E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNINILGGBFC_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNINILGGBFC_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DHCPMHIAAOK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DHCPMHIAAOK { static constexpr ::std::uintptr_t rva = 0x30760F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHCPMHIAAOK"; using Fn = Fn_DHCPMHIAAOK; };
    ::System::Void DHCPMHIAAOK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNINILGGBFC_DHCPMHIAAOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNINILGGBFC_DHCPMHIAAOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBFEGLDAENA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBFEGLDAENA { static constexpr ::std::uintptr_t rva = 0x3076100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBFEGLDAENA"; using Fn = Fn_GBFEGLDAENA; };
    ::System::Void GBFEGLDAENA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNINILGGBFC_GBFEGLDAENA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNINILGGBFC_GBFEGLDAENA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHFIBKDEIJB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHFIBKDEIJB { static constexpr ::std::uintptr_t rva = 0x3076110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHFIBKDEIJB"; using Fn = Fn_PHFIBKDEIJB; };
    ::System::Void PHFIBKDEIJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNINILGGBFC_PHFIBKDEIJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNINILGGBFC_PHFIBKDEIJB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3076120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNINILGGBFC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNINILGGBFC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNINILGGBFC) == 0x14, "FNINILGGBFC size mismatch");
static_assert(offsetof(FNINILGGBFC, NDOOAEHJLAL) == 0x0, "FNINILGGBFC.NDOOAEHJLAL offset mismatch");
static_assert(offsetof(FNINILGGBFC, ADPJPDDOLLK) == 0x10, "FNINILGGBFC.ADPJPDDOLLK offset mismatch");
UNITYSDK_DIAG_POP
