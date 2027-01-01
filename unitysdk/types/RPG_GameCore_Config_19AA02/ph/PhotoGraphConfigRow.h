#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/em/EmotionID.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PHOTOGRAPHCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D3DB0)
#define RPG_GAMECORE_PHOTOGRAPHCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9D3BD0)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15010u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmotionIconPath = 0x10u;
    static constexpr ::std::size_t kField_EmotionID = 0x18u;
    static constexpr ::std::size_t kField_EmotionName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D3DB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9D3BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphConfigRow_TypeDefinitionIndex = 15010u;
#pragma pack(push, 1)
class PhotoGraphConfigRow : public ::Il2CppObject {
public:
    ::System::String* EmotionIconPath; // 0x10
    ::RPG::GameCore::EmotionID EmotionID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID EmotionName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9D3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphConfigRow) == 0x30, "PhotoGraphConfigRow size mismatch");
static_assert(offsetof(PhotoGraphConfigRow, EmotionIconPath) == 0x10, "PhotoGraphConfigRow.EmotionIconPath offset mismatch");
static_assert(offsetof(PhotoGraphConfigRow, EmotionID) == 0x18, "PhotoGraphConfigRow.EmotionID offset mismatch");
static_assert(offsetof(PhotoGraphConfigRow, EmotionName) == 0x20, "PhotoGraphConfigRow.EmotionName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
