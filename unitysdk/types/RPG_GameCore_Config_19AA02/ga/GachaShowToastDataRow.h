#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GACHASHOWTOASTDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F79D6E0)
#define RPG_GAMECORE_GACHASHOWTOASTDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F79CE90)

namespace RPG::GameCore {
namespace offsets {
struct GachaShowToastDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13805u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GotoBGMState = 0x10u;
    static constexpr ::std::size_t kField_LoopBGMState = 0x18u;
    static constexpr ::std::size_t kField_LoopVideoID = 0x20u;
    static constexpr ::std::size_t kField_GachaID = 0x24u;
    static constexpr ::std::size_t kField_TransitionVideoID = 0x28u;
    static constexpr ::std::size_t kField_LoopBGMOpenTime = 0x2Cu;
    static constexpr ::std::size_t kField_AvatarShowTitle = 0x30u;
    static constexpr ::std::size_t kField_ShowVideoID = 0x40u;
    static constexpr ::std::size_t kField_RoleID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F79D6E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F79CE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaShowToastDataRow_TypeDefinitionIndex = 13805u;
#pragma pack(push, 1)
class GachaShowToastDataRow : public ::Il2CppObject {
public:
    ::System::String* GotoBGMState; // 0x10
    ::System::String* LoopBGMState; // 0x18
    ::System::UInt32 LoopVideoID; // 0x20
    ::System::UInt32 GachaID; // 0x24
    ::System::UInt32 TransitionVideoID; // 0x28
    ::System::Single LoopBGMOpenTime; // 0x2C
    ::RPG::Client::TextID AvatarShowTitle; // 0x30
    ::System::UInt32 ShowVideoID; // 0x40
    ::System::UInt32 RoleID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F79D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GACHASHOWTOASTDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GACHASHOWTOASTDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GachaShowToastDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F79CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GachaShowToastDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GACHASHOWTOASTDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GachaShowToastDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GACHASHOWTOASTDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaShowToastDataRow) == 0x48, "GachaShowToastDataRow size mismatch");
static_assert(offsetof(GachaShowToastDataRow, GotoBGMState) == 0x10, "GachaShowToastDataRow.GotoBGMState offset mismatch");
static_assert(offsetof(GachaShowToastDataRow, LoopBGMState) == 0x18, "GachaShowToastDataRow.LoopBGMState offset mismatch");
static_assert(offsetof(GachaShowToastDataRow, LoopVideoID) == 0x20, "GachaShowToastDataRow.LoopVideoID offset mismatch");
static_assert(offsetof(GachaShowToastDataRow, GachaID) == 0x24, "GachaShowToastDataRow.GachaID offset mismatch");
static_assert(offsetof(GachaShowToastDataRow, TransitionVideoID) == 0x28, "GachaShowToastDataRow.TransitionVideoID offset mismatch");
static_assert(offsetof(GachaShowToastDataRow, LoopBGMOpenTime) == 0x2C, "GachaShowToastDataRow.LoopBGMOpenTime offset mismatch");
static_assert(offsetof(GachaShowToastDataRow, AvatarShowTitle) == 0x30, "GachaShowToastDataRow.AvatarShowTitle offset mismatch");
static_assert(offsetof(GachaShowToastDataRow, ShowVideoID) == 0x40, "GachaShowToastDataRow.ShowVideoID offset mismatch");
static_assert(offsetof(GachaShowToastDataRow, RoleID) == 0x44, "GachaShowToastDataRow.RoleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
