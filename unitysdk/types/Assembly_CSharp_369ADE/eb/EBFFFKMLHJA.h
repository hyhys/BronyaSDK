#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBFFFKMLHJA_CTOR_OFFSET UNITYSDK_OFFSET(0x14B27F70)
#define EBFFFKMLHJA_CCTOR_OFFSET UNITYSDK_OFFSET(0x14B27F80)
#define EBFFFKMLHJA_COMPARE_OFFSET UNITYSDK_OFFSET(0x14B27DB0)

namespace offsets {
struct EBFFFKMLHJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85695u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x5BF80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B27F70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x14B27F80u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x14B27DB0u;
    static constexpr int kSlot_Compare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBFFFKMLHJA_TypeDefinitionIndex = 85695u;
#pragma pack(push, 1)
class EBFFFKMLHJA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::EBFFFKMLHJA** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::EBFFFKMLHJA**>(::Il2CppClass::GetStaticFieldFromIndex(EBFFFKMLHJA_TypeDefinitionIndex, 0x5BF80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B27F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBFFFKMLHJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBFFFKMLHJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x14B27F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBFFFKMLHJA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBFFFKMLHJA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*, ::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x14B27DB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel* a1, ::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBFFFKMLHJA_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*, ::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBFFFKMLHJA_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel* a1, ::RPG::Client::FateRin::Battle::IFateRinBattleStatusViewModel* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBFFFKMLHJA) == 0x10, "EBFFFKMLHJA size mismatch");
UNITYSDK_DIAG_POP
