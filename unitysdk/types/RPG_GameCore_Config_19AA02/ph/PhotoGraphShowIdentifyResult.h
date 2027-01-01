#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphModeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PHOTOGRAPHSHOWIDENTIFYRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D6CB0)
#define RPG_GAMECORE_PHOTOGRAPHSHOWIDENTIFYRESULT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D6C80)
#define RPG_GAMECORE_PHOTOGRAPHSHOWIDENTIFYRESULT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9D6CC0)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphShowIdentifyResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22697u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsIdentifySuccess = 0x18u;
    static constexpr ::std::size_t kField_IsShowToast = 0x19u;
    static constexpr ::std::size_t kField_ToastText = 0x20u;
    static constexpr ::std::size_t kField_IsShowAim = 0x30u;
    static constexpr ::std::size_t kField_PhotoGraphMode = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D6CB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D6C80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9D6CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphShowIdentifyResult_TypeDefinitionIndex = 22697u;
#pragma pack(push, 1)
class PhotoGraphShowIdentifyResult : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsIdentifySuccess; // 0x18
    ::System::Boolean IsShowToast; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::RPG::Client::TextID ToastText; // 0x20
    ::System::Boolean IsShowAim; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::GameCore::PhotoGraphModeType PhotoGraphMode; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHSHOWIDENTIFYRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHSHOWIDENTIFYRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphShowIdentifyResult**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D6C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphShowIdentifyResult** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHSHOWIDENTIFYRESULT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphShowIdentifyResult**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHSHOWIDENTIFYRESULT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphShowIdentifyResult*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9D6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphShowIdentifyResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHSHOWIDENTIFYRESULT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphShowIdentifyResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHSHOWIDENTIFYRESULT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphShowIdentifyResult) == 0x38, "PhotoGraphShowIdentifyResult size mismatch");
static_assert(offsetof(PhotoGraphShowIdentifyResult, IsIdentifySuccess) == 0x18, "PhotoGraphShowIdentifyResult.IsIdentifySuccess offset mismatch");
static_assert(offsetof(PhotoGraphShowIdentifyResult, IsShowToast) == 0x19, "PhotoGraphShowIdentifyResult.IsShowToast offset mismatch");
static_assert(offsetof(PhotoGraphShowIdentifyResult, ToastText) == 0x20, "PhotoGraphShowIdentifyResult.ToastText offset mismatch");
static_assert(offsetof(PhotoGraphShowIdentifyResult, IsShowAim) == 0x30, "PhotoGraphShowIdentifyResult.IsShowAim offset mismatch");
static_assert(offsetof(PhotoGraphShowIdentifyResult, PhotoGraphMode) == 0x34, "PhotoGraphShowIdentifyResult.PhotoGraphMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
