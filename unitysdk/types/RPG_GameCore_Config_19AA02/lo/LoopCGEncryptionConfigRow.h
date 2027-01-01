#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vi/VideoEncryptionMethod.h"

#define RPG_GAMECORE_LOOPCGENCRYPTIONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E27B0)
#define RPG_GAMECORE_LOOPCGENCRYPTIONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8E2630)

namespace RPG::GameCore {
namespace offsets {
struct LoopCGEncryptionConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15947u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Encryption = 0x10u;
    static constexpr ::std::size_t kField_VideoID = 0x14u;
    static constexpr ::std::size_t kField_EncryptionMethod = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8E27B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8E2630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopCGEncryptionConfigRow_TypeDefinitionIndex = 15947u;
#pragma pack(push, 1)
class LoopCGEncryptionConfigRow : public ::Il2CppObject {
public:
    ::System::Boolean Encryption; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 VideoID; // 0x14
    ::RPG::GameCore::VideoEncryptionMethod EncryptionMethod; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8E27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOOPCGENCRYPTIONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOOPCGENCRYPTIONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoopCGEncryptionConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8E2630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LoopCGEncryptionConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOOPCGENCRYPTIONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoopCGEncryptionConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOOPCGENCRYPTIONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopCGEncryptionConfigRow) == 0x20, "LoopCGEncryptionConfigRow size mismatch");
static_assert(offsetof(LoopCGEncryptionConfigRow, Encryption) == 0x10, "LoopCGEncryptionConfigRow.Encryption offset mismatch");
static_assert(offsetof(LoopCGEncryptionConfigRow, VideoID) == 0x14, "LoopCGEncryptionConfigRow.VideoID offset mismatch");
static_assert(offsetof(LoopCGEncryptionConfigRow, EncryptionMethod) == 0x18, "LoopCGEncryptionConfigRow.EncryptionMethod offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
