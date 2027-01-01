#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEAEAGIIDKO_CTOR_OFFSET UNITYSDK_OFFSET(0xC62F040)
#define LEAEAGIIDKO_CCTOR_OFFSET UNITYSDK_OFFSET(0xC62F140)
#define LEAEAGIIDKO_KILEPBKMIHE_OFFSET UNITYSDK_OFFSET(0xC62F050)
#define LEAEAGIIDKO_ANAHFGMKJMB_OFFSET UNITYSDK_OFFSET(0xC62F0A0)

namespace offsets {
struct LEAEAGIIDKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54212u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x60980u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC62F040u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC62F140u;
    static constexpr ::std::uintptr_t kRva_KILEPBKMIHE = 0xC62F050u;
    static constexpr int kSlot_KILEPBKMIHE = 4;
    static constexpr ::std::uintptr_t kRva_ANAHFGMKJMB = 0xC62F0A0u;
    static constexpr int kSlot_ANAHFGMKJMB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEAEAGIIDKO_TypeDefinitionIndex = 54212u;
#pragma pack(push, 1)
class LEAEAGIIDKO : public ::Il2CppObject {
public:
    using m_EnumerateSkillLevels_d_u_3 = ::LEAEAGIIDKO__m_EnumerateSkillLevels_d_u_3;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LEAEAGIIDKO** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::LEAEAGIIDKO**>(::Il2CppClass::GetStaticFieldFromIndex(LEAEAGIIDKO_TypeDefinitionIndex, 0x60980u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC62F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAEAGIIDKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAEAGIIDKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC62F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAEAGIIDKO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAEAGIIDKO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KILEPBKMIHE = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KILEPBKMIHE { static constexpr ::std::uintptr_t rva = 0xC62F050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KILEPBKMIHE"; using Fn = Fn_KILEPBKMIHE; };
    ::System::UInt32 KILEPBKMIHE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAEAGIIDKO_KILEPBKMIHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAEAGIIDKO_KILEPBKMIHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_KILEPBKMIHE(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ANAHFGMKJMB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ANAHFGMKJMB { static constexpr ::std::uintptr_t rva = 0xC62F0A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ANAHFGMKJMB"; using Fn = Fn_ANAHFGMKJMB; };
    ::Il2CppObject* ANAHFGMKJMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEAEAGIIDKO_ANAHFGMKJMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEAEAGIIDKO_ANAHFGMKJMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ANAHFGMKJMB() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEAEAGIIDKO) == 0x10, "LEAEAGIIDKO size mismatch");
UNITYSDK_DIAG_POP
