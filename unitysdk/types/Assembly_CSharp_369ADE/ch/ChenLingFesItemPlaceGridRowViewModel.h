#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMPLACEGRIDROWVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDD10AC0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesItemPlaceGridRowViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86835u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Grids = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD10AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesItemPlaceGridRowViewModel_TypeDefinitionIndex = 86835u;
#pragma pack(push, 1)
class ChenLingFesItemPlaceGridRowViewModel : public ::Sofa::BaseViewModel {
public:
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesItemPlaceGridViewModel*>* Grids; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD10AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMPLACEGRIDROWVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESITEMPLACEGRIDROWVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesItemPlaceGridRowViewModel) == 0x28, "ChenLingFesItemPlaceGridRowViewModel size mismatch");
static_assert(offsetof(ChenLingFesItemPlaceGridRowViewModel, Grids) == 0x20, "ChenLingFesItemPlaceGridRowViewModel.Grids offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
