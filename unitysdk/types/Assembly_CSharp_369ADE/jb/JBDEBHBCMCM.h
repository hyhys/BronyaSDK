#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBDEBHBCMCM_CTOR_OFFSET UNITYSDK_OFFSET(0xBF75030)
#define JBDEBHBCMCM_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF75040)
#define JBDEBHBCMCM_COMPARE_OFFSET UNITYSDK_OFFSET(0xBF74C20)

namespace offsets {
struct JBDEBHBCMCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85907u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x60ED0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF75030u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF75040u;
    static constexpr ::std::uintptr_t kRva_Compare = 0xBF74C20u;
    static constexpr int kSlot_Compare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBDEBHBCMCM_TypeDefinitionIndex = 85907u;
#pragma pack(push, 1)
class JBDEBHBCMCM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JBDEBHBCMCM** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::JBDEBHBCMCM**>(::Il2CppClass::GetStaticFieldFromIndex(JBDEBHBCMCM_TypeDefinitionIndex, 0x60ED0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF75030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDEBHBCMCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDEBHBCMCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF75040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDEBHBCMCM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDEBHBCMCM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0xBF74C20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* a1, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDEBHBCMCM_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDEBHBCMCM_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* a1, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBDEBHBCMCM) == 0x10, "JBDEBHBCMCM size mismatch");
UNITYSDK_DIAG_POP
