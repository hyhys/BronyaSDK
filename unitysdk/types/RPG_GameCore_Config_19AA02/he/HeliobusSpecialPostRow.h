#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_HELIOBUSSPECIALPOSTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F852D60)
#define RPG_GAMECORE_HELIOBUSSPECIALPOSTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F852B50)

namespace RPG::GameCore {
namespace offsets {
struct HeliobusSpecialPostRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14268u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Likes = 0x10u;
    static constexpr ::std::size_t kField_PostImgIDList = 0x18u;
    static constexpr ::std::size_t kField_TemplateIDList = 0x20u;
    static constexpr ::std::size_t kField_SubMissionID = 0x28u;
    static constexpr ::std::size_t kField_HeliobusSpecialPostID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F852D60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F852B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusSpecialPostRow_TypeDefinitionIndex = 14268u;
#pragma pack(push, 1)
class HeliobusSpecialPostRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::NPCKPMGEFLE*>* Likes; // 0x10
    ::Il2CppArray<::System::UInt32>* PostImgIDList; // 0x18
    ::Il2CppArray<::System::UInt32>* TemplateIDList; // 0x20
    ::System::UInt32 SubMissionID; // 0x28
    ::System::UInt32 HeliobusSpecialPostID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F852D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSSPECIALPOSTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSSPECIALPOSTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusSpecialPostRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F852B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeliobusSpecialPostRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSSPECIALPOSTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusSpecialPostRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSSPECIALPOSTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusSpecialPostRow) == 0x30, "HeliobusSpecialPostRow size mismatch");
static_assert(offsetof(HeliobusSpecialPostRow, Likes) == 0x10, "HeliobusSpecialPostRow.Likes offset mismatch");
static_assert(offsetof(HeliobusSpecialPostRow, PostImgIDList) == 0x18, "HeliobusSpecialPostRow.PostImgIDList offset mismatch");
static_assert(offsetof(HeliobusSpecialPostRow, TemplateIDList) == 0x20, "HeliobusSpecialPostRow.TemplateIDList offset mismatch");
static_assert(offsetof(HeliobusSpecialPostRow, SubMissionID) == 0x28, "HeliobusSpecialPostRow.SubMissionID offset mismatch");
static_assert(offsetof(HeliobusSpecialPostRow, HeliobusSpecialPostID) == 0x2C, "HeliobusSpecialPostRow.HeliobusSpecialPostID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
