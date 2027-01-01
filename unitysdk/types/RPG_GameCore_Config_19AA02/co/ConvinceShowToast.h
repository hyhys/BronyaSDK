#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ConvinceToastType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CONVINCESHOWTOAST_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B1720)
#define RPG_GAMECORE_CONVINCESHOWTOAST_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6B16F0)
#define RPG_GAMECORE_CONVINCESHOWTOAST_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F6B1730)

namespace RPG::GameCore {
namespace offsets {
struct ConvinceShowToast_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22884u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ToastType = 0x18u;
    static constexpr ::std::size_t kField_TitleText = 0x20u;
    static constexpr ::std::size_t kField_ShowHint = 0x30u;
    static constexpr ::std::size_t kField_HintText = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B1720u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6B16F0u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F6B1730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConvinceShowToast_TypeDefinitionIndex = 22884u;
#pragma pack(push, 1)
class ConvinceShowToast : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::ConvinceToastType ToastType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID TitleText; // 0x20
    ::System::Boolean ShowHint; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::RPG::Client::TextID HintText; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONVINCESHOWTOAST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONVINCESHOWTOAST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConvinceShowToast**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6B16F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConvinceShowToast** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONVINCESHOWTOAST_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConvinceShowToast**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONVINCESHOWTOAST_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConvinceShowToast*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F6B1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConvinceShowToast* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONVINCESHOWTOAST_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConvinceShowToast*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONVINCESHOWTOAST_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConvinceShowToast) == 0x48, "ConvinceShowToast size mismatch");
static_assert(offsetof(ConvinceShowToast, ToastType) == 0x18, "ConvinceShowToast.ToastType offset mismatch");
static_assert(offsetof(ConvinceShowToast, TitleText) == 0x20, "ConvinceShowToast.TitleText offset mismatch");
static_assert(offsetof(ConvinceShowToast, ShowHint) == 0x30, "ConvinceShowToast.ShowHint offset mismatch");
static_assert(offsetof(ConvinceShowToast, HintText) == 0x38, "ConvinceShowToast.HintText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
