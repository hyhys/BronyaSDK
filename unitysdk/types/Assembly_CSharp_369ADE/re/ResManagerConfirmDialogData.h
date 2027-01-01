#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_RESMANAGERCONFIRMDIALOGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2E1600)

namespace RPG::Client {
namespace offsets {
struct ResManagerConfirmDialogData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76031u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Callback = 0x10u;
    static constexpr ::std::size_t kField_Title = 0x18u;
    static constexpr ::std::size_t kField_Detail = 0x28u;
    static constexpr ::std::size_t kField_CancelBtnLabel = 0x38u;
    static constexpr ::std::size_t kField_Desc = 0x48u;
    static constexpr ::std::size_t kField_DetailSize = 0x58u;
    static constexpr ::std::size_t kField_OKBtnLabel = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2E1600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResManagerConfirmDialogData_TypeDefinitionIndex = 76031u;
#pragma pack(push, 1)
class ResManagerConfirmDialogData : public ::Il2CppObject {
public:
    ::Il2CppObject* Callback; // 0x10
    ::RPG::Client::TextID Title; // 0x18
    ::RPG::Client::TextID Detail; // 0x28
    ::RPG::Client::TextID CancelBtnLabel; // 0x38
    ::RPG::Client::TextID Desc; // 0x48
    ::System::Int64 DetailSize; // 0x58
    ::RPG::Client::TextID OKBtnLabel; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2E1600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESMANAGERCONFIRMDIALOGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESMANAGERCONFIRMDIALOGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResManagerConfirmDialogData) == 0x70, "ResManagerConfirmDialogData size mismatch");
static_assert(offsetof(ResManagerConfirmDialogData, Callback) == 0x10, "ResManagerConfirmDialogData.Callback offset mismatch");
static_assert(offsetof(ResManagerConfirmDialogData, Title) == 0x18, "ResManagerConfirmDialogData.Title offset mismatch");
static_assert(offsetof(ResManagerConfirmDialogData, Detail) == 0x28, "ResManagerConfirmDialogData.Detail offset mismatch");
static_assert(offsetof(ResManagerConfirmDialogData, CancelBtnLabel) == 0x38, "ResManagerConfirmDialogData.CancelBtnLabel offset mismatch");
static_assert(offsetof(ResManagerConfirmDialogData, Desc) == 0x48, "ResManagerConfirmDialogData.Desc offset mismatch");
static_assert(offsetof(ResManagerConfirmDialogData, DetailSize) == 0x58, "ResManagerConfirmDialogData.DetailSize offset mismatch");
static_assert(offsetof(ResManagerConfirmDialogData, OKBtnLabel) == 0x60, "ResManagerConfirmDialogData.OKBtnLabel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
