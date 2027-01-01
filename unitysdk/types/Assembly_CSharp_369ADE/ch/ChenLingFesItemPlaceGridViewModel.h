#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMPLACEGRIDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDD10AE0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMPLACEGRIDVIEWMODEL_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xDD11790)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesItemPlaceGridViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86834u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsEffectedToItem = 0x20u;
    static constexpr ::std::size_t kField_IsEffectedToChenLing = 0x21u;
    static constexpr ::std::size_t kField_IsOccupied = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD10AE0u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xDD11790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesItemPlaceGridViewModel_TypeDefinitionIndex = 86834u;
#pragma pack(push, 1)
class ChenLingFesItemPlaceGridViewModel : public ::Sofa::BaseViewModel {
public:
    ::System::Boolean IsEffectedToItem; // 0x20
    ::System::Boolean IsEffectedToChenLing; // 0x21
    ::System::Boolean IsOccupied; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD10AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMPLACEGRIDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMPLACEGRIDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xDD11790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMPLACEGRIDVIEWMODEL_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMPLACEGRIDVIEWMODEL_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesItemPlaceGridViewModel) == 0x28, "ChenLingFesItemPlaceGridViewModel size mismatch");
static_assert(offsetof(ChenLingFesItemPlaceGridViewModel, IsEffectedToItem) == 0x20, "ChenLingFesItemPlaceGridViewModel.IsEffectedToItem offset mismatch");
static_assert(offsetof(ChenLingFesItemPlaceGridViewModel, IsEffectedToChenLing) == 0x21, "ChenLingFesItemPlaceGridViewModel.IsEffectedToChenLing offset mismatch");
static_assert(offsetof(ChenLingFesItemPlaceGridViewModel, IsOccupied) == 0x22, "ChenLingFesItemPlaceGridViewModel.IsOccupied offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
