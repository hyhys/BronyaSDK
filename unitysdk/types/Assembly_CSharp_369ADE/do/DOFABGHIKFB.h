#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOFABGHIKFB_CTOR_OFFSET UNITYSDK_OFFSET(0x13E92D70)
#define DOFABGHIKFB_JJNDFMMFOGM_OFFSET UNITYSDK_OFFSET(0x13E92E20)
#define DOFABGHIKFB_DOJELFCCGEG_OFFSET UNITYSDK_OFFSET(0x13E92F60)
#define DOFABGHIKFB_KAOMJEAAIEO_OFFSET UNITYSDK_OFFSET(0x13E93540)

namespace offsets {
struct DOFABGHIKFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87728u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x10u;
    static constexpr ::std::size_t kField_BPGDIHHHOJE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E92D70u;
    static constexpr ::std::uintptr_t kRva_JJNDFMMFOGM = 0x13E92E20u;
    static constexpr int kSlot_JJNDFMMFOGM = 4;
    static constexpr ::std::uintptr_t kRva_DOJELFCCGEG = 0x13E92F60u;
    static constexpr ::std::uintptr_t kRva_KAOMJEAAIEO = 0x13E93540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOFABGHIKFB_TypeDefinitionIndex = 87728u;
#pragma pack(push, 1)
class DOFABGHIKFB : public ::Il2CppObject {
public:
    using m_SaveAsync_d_u_3 = ::DOFABGHIKFB__m_SaveAsync_d_u_3;
    ::NFFAPNKNMBF* MJHHLOPFDNK; // 0x10
    ::KGMGLIMJCIF* BPGDIHHHOJE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KGMGLIMJCIF*, ::NFFAPNKNMBF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E92D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KGMGLIMJCIF* a1, ::NFFAPNKNMBF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFABGHIKFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGMGLIMJCIF*, ::NFFAPNKNMBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFABGHIKFB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JJNDFMMFOGM = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::String*, ::MPAJNPPLKMP*, ::AHKCPHPIMHB*, const ::MethodInfo*);
    struct Hook_JJNDFMMFOGM { static constexpr ::std::uintptr_t rva = 0x13E92E20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JJNDFMMFOGM"; using Fn = Fn_JJNDFMMFOGM; };
    ::Il2CppObject* JJNDFMMFOGM(::System::UInt32 a1, ::System::String* a2, ::MPAJNPPLKMP* a3, ::AHKCPHPIMHB* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFABGHIKFB_JJNDFMMFOGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::String*, ::MPAJNPPLKMP*, ::AHKCPHPIMHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFABGHIKFB_JJNDFMMFOGM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_JJNDFMMFOGM(::System::UInt32 a1, ::System::String* a2, ::MPAJNPPLKMP* a3, ::AHKCPHPIMHB* a4) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_DOJELFCCGEG = ::System::Boolean (*)(::AHKCPHPIMHB*, ::AHKCPHPIMHB*, ::System::String**, const ::MethodInfo*);
    struct Hook_DOJELFCCGEG { static constexpr ::std::uintptr_t rva = 0x13E92F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOJELFCCGEG"; using Fn = Fn_DOJELFCCGEG; };
    static ::System::Boolean DOJELFCCGEG(::AHKCPHPIMHB* a1, ::AHKCPHPIMHB* a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFABGHIKFB_DOJELFCCGEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AHKCPHPIMHB*, ::AHKCPHPIMHB*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFABGHIKFB_DOJELFCCGEG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KAOMJEAAIEO = ::System::String* (*)(::AHKCPHPIMHB*, const ::MethodInfo*);
    struct Hook_KAOMJEAAIEO { static constexpr ::std::uintptr_t rva = 0x13E93540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOMJEAAIEO"; using Fn = Fn_KAOMJEAAIEO; };
    static ::System::String* KAOMJEAAIEO(::AHKCPHPIMHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFABGHIKFB_KAOMJEAAIEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::AHKCPHPIMHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFABGHIKFB_KAOMJEAAIEO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOFABGHIKFB) == 0x20, "DOFABGHIKFB size mismatch");
static_assert(offsetof(DOFABGHIKFB, MJHHLOPFDNK) == 0x10, "DOFABGHIKFB.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(DOFABGHIKFB, BPGDIHHHOJE) == 0x18, "DOFABGHIKFB.BPGDIHHHOJE offset mismatch");
UNITYSDK_DIAG_POP
