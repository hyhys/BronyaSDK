#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fl/FloorInstanceType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelEntityReferenceInfo.h"

#define RPG_GAMECORE_LEVELENTITYTYPEDREFERENCEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F899550)
#define RPG_GAMECORE_LEVELENTITYTYPEDREFERENCEINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F899E00)
#define RPG_GAMECORE_LEVELENTITYTYPEDREFERENCEINFO_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F899560)

namespace RPG::GameCore {
namespace offsets {
struct LevelEntityTypedReferenceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18024u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F899550u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F899E00u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F899560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelEntityTypedReferenceInfo_TypeDefinitionIndex = 18024u;
#pragma pack(push, 1)
class LevelEntityTypedReferenceInfo : public ::RPG::GameCore::LevelEntityReferenceInfo {
public:
    ::RPG::GameCore::FloorInstanceType Type; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F899550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYTYPEDREFERENCEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYTYPEDREFERENCEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelEntityTypedReferenceInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F899E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelEntityTypedReferenceInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYTYPEDREFERENCEINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelEntityTypedReferenceInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYTYPEDREFERENCEINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelEntityTypedReferenceInfo*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F899560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelEntityTypedReferenceInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYTYPEDREFERENCEINFO_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelEntityTypedReferenceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYTYPEDREFERENCEINFO_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelEntityTypedReferenceInfo) == 0x28, "LevelEntityTypedReferenceInfo size mismatch");
static_assert(offsetof(LevelEntityTypedReferenceInfo, Type) == 0x20, "LevelEntityTypedReferenceInfo.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
