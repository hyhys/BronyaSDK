#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vi/VideoEncryptionMethod.h"

#define RPG_GAMECORE_VIDEOENCRYPTIONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD4C790)
#define RPG_GAMECORE_VIDEOENCRYPTIONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD4C610)

namespace RPG::GameCore {
namespace offsets {
struct VideoEncryptionConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15946u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VideoID = 0x10u;
    static constexpr ::std::size_t kField_Encryption = 0x14u;
    static constexpr ::std::size_t kField_EncryptionMethod = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD4C790u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD4C610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VideoEncryptionConfigRow_TypeDefinitionIndex = 15946u;
#pragma pack(push, 1)
class VideoEncryptionConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 VideoID; // 0x10
    ::System::Boolean Encryption; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::RPG::GameCore::VideoEncryptionMethod EncryptionMethod; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD4C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VIDEOENCRYPTIONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VIDEOENCRYPTIONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VideoEncryptionConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD4C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::VideoEncryptionConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VIDEOENCRYPTIONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VideoEncryptionConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VIDEOENCRYPTIONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VideoEncryptionConfigRow) == 0x20, "VideoEncryptionConfigRow size mismatch");
static_assert(offsetof(VideoEncryptionConfigRow, VideoID) == 0x10, "VideoEncryptionConfigRow.VideoID offset mismatch");
static_assert(offsetof(VideoEncryptionConfigRow, Encryption) == 0x14, "VideoEncryptionConfigRow.Encryption offset mismatch");
static_assert(offsetof(VideoEncryptionConfigRow, EncryptionMethod) == 0x18, "VideoEncryptionConfigRow.EncryptionMethod offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
