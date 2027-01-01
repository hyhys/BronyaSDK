#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_DRINKMAKERMIXTAGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6F5A50)
#define RPG_GAMECORE_DRINKMAKERMIXTAGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6F54D0)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerMixTagRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13600u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IncludeTagList = 0x10u;
    static constexpr ::std::size_t kField_TagID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6F5A50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6F54D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerMixTagRow_TypeDefinitionIndex = 13600u;
#pragma pack(push, 1)
class DrinkMakerMixTagRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* IncludeTagList; // 0x10
    ::System::UInt32 TagID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6F5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERMIXTAGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERMIXTAGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerMixTagRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6F54D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerMixTagRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERMIXTAGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerMixTagRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERMIXTAGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerMixTagRow) == 0x20, "DrinkMakerMixTagRow size mismatch");
static_assert(offsetof(DrinkMakerMixTagRow, IncludeTagList) == 0x10, "DrinkMakerMixTagRow.IncludeTagList offset mismatch");
static_assert(offsetof(DrinkMakerMixTagRow, TagID) == 0x18, "DrinkMakerMixTagRow.TagID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
