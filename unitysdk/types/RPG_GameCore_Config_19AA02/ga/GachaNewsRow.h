#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GACHANEWSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F79C650)
#define RPG_GAMECORE_GACHANEWSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F79C3D0)

namespace RPG::GameCore {
namespace offsets {
struct GachaNewsRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13803u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarList = 0x10u;
    static constexpr ::std::size_t kField_Desc = 0x18u;
    static constexpr ::std::size_t kField_NewsID = 0x28u;
    static constexpr ::std::size_t kField_DecideID = 0x2Cu;
    static constexpr ::std::size_t kField_Title = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F79C650u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F79C3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaNewsRow_TypeDefinitionIndex = 13803u;
#pragma pack(push, 1)
class GachaNewsRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* AvatarList; // 0x10
    ::RPG::Client::TextID Desc; // 0x18
    ::System::UInt32 NewsID; // 0x28
    ::System::UInt32 DecideID; // 0x2C
    ::RPG::Client::TextID Title; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F79C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GACHANEWSROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GACHANEWSROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GachaNewsRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F79C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GachaNewsRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GACHANEWSROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GachaNewsRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GACHANEWSROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaNewsRow) == 0x40, "GachaNewsRow size mismatch");
static_assert(offsetof(GachaNewsRow, AvatarList) == 0x10, "GachaNewsRow.AvatarList offset mismatch");
static_assert(offsetof(GachaNewsRow, Desc) == 0x18, "GachaNewsRow.Desc offset mismatch");
static_assert(offsetof(GachaNewsRow, NewsID) == 0x28, "GachaNewsRow.NewsID offset mismatch");
static_assert(offsetof(GachaNewsRow, DecideID) == 0x2C, "GachaNewsRow.DecideID offset mismatch");
static_assert(offsetof(GachaNewsRow, Title) == 0x30, "GachaNewsRow.Title offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
