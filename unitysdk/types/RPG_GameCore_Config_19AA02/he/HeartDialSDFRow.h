#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_HEARTDIALSDFROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8460C0)
#define RPG_GAMECORE_HEARTDIALSDFROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F845E40)

namespace RPG::GameCore {
namespace offsets {
struct HeartDialSDFRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14253u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloorIDList = 0x10u;
    static constexpr ::std::size_t kField_SDFText = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_IsKaomoji = 0x2Cu;
    static constexpr ::std::size_t kField_VoiceID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8460C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F845E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeartDialSDFRow_TypeDefinitionIndex = 14253u;
#pragma pack(push, 1)
class HeartDialSDFRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* FloorIDList; // 0x10
    ::RPG::Client::TextID SDFText; // 0x18
    ::System::UInt32 ID; // 0x28
    ::System::Boolean IsKaomoji; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 VoiceID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8460C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HEARTDIALSDFROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HEARTDIALSDFROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeartDialSDFRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F845E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeartDialSDFRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HEARTDIALSDFROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeartDialSDFRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HEARTDIALSDFROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeartDialSDFRow) == 0x38, "HeartDialSDFRow size mismatch");
static_assert(offsetof(HeartDialSDFRow, FloorIDList) == 0x10, "HeartDialSDFRow.FloorIDList offset mismatch");
static_assert(offsetof(HeartDialSDFRow, SDFText) == 0x18, "HeartDialSDFRow.SDFText offset mismatch");
static_assert(offsetof(HeartDialSDFRow, ID) == 0x28, "HeartDialSDFRow.ID offset mismatch");
static_assert(offsetof(HeartDialSDFRow, IsKaomoji) == 0x2C, "HeartDialSDFRow.IsKaomoji offset mismatch");
static_assert(offsetof(HeartDialSDFRow, VoiceID) == 0x30, "HeartDialSDFRow.VoiceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
