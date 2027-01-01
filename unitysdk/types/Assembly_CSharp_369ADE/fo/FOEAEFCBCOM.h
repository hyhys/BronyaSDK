#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOEAEFCBCOM_CTOR_OFFSET UNITYSDK_OFFSET(0x17310000)
#define FOEAEFCBCOM_CCTOR_OFFSET UNITYSDK_OFFSET(0x17310010)
#define FOEAEFCBCOM_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1730FF90)

namespace offsets {
struct FOEAEFCBCOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57967u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHMKJMFNEPO = 0x10u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x18u;
    static constexpr ::std::size_t kField_NIFCBHHPIGD = 0x1Cu;
    static constexpr ::std::size_t kField_EMLCJLOIMDK = 0x1Du;
    static constexpr ::std::uint32_t kStatic_HGLIFJGHADE = 0x3B830u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17310000u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17310010u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x1730FF90u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOEAEFCBCOM_TypeDefinitionIndex = 57967u;
#pragma pack(push, 1)
class FOEAEFCBCOM : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::SkillLayoutKey>* HHMKJMFNEPO; // 0x10
    ::System::Int32 NALMBOOCCIN; // 0x18
    ::System::Boolean NIFCBHHPIGD; // 0x1C
    ::System::Boolean EMLCJLOIMDK; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FOEAEFCBCOM** StaticGet_HGLIFJGHADE() noexcept {
        return reinterpret_cast<::FOEAEFCBCOM**>(::Il2CppClass::GetStaticFieldFromIndex(FOEAEFCBCOM_TypeDefinitionIndex, 0x3B830u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17310000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEAEFCBCOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEAEFCBCOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17310010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEAEFCBCOM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEAEFCBCOM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::FOEAEFCBCOM*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x1730FF90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::FOEAEFCBCOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOEAEFCBCOM_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FOEAEFCBCOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOEAEFCBCOM_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::FOEAEFCBCOM* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOEAEFCBCOM) == 0x20, "FOEAEFCBCOM size mismatch");
static_assert(offsetof(FOEAEFCBCOM, HHMKJMFNEPO) == 0x10, "FOEAEFCBCOM.HHMKJMFNEPO offset mismatch");
static_assert(offsetof(FOEAEFCBCOM, NALMBOOCCIN) == 0x18, "FOEAEFCBCOM.NALMBOOCCIN offset mismatch");
static_assert(offsetof(FOEAEFCBCOM, NIFCBHHPIGD) == 0x1C, "FOEAEFCBCOM.NIFCBHHPIGD offset mismatch");
static_assert(offsetof(FOEAEFCBCOM, EMLCJLOIMDK) == 0x1D, "FOEAEFCBCOM.EMLCJLOIMDK offset mismatch");
UNITYSDK_DIAG_POP
