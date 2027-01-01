#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNANCLNHHEC_CMDDLDKDIKP_OFFSET UNITYSDK_OFFSET(0xCD3A5D0)
#define NNANCLNHHEC_BLNHFKBCGBL_OFFSET UNITYSDK_OFFSET(0xCD3A7E0)
#define NNANCLNHHEC_EMNLOKEJEFB_OFFSET UNITYSDK_OFFSET(0xCD3A880)

namespace offsets {
struct NNANCLNHHEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55888u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CMDDLDKDIKP = 0xCD3A5D0u;
    static constexpr ::std::uintptr_t kRva_BLNHFKBCGBL = 0xCD3A7E0u;
    static constexpr ::std::uintptr_t kRva_EMNLOKEJEFB = 0xCD3A880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNANCLNHHEC_TypeDefinitionIndex = 55888u;
#pragma pack(push, 1)
class NNANCLNHHEC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CMDDLDKDIKP = ::FECDLDCCHPN* (*)(::RPG::GameCore::StageVolumeComponentData*, const ::MethodInfo*);
    struct Hook_CMDDLDKDIKP { static constexpr ::std::uintptr_t rva = 0xCD3A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMDDLDKDIKP"; using Fn = Fn_CMDDLDKDIKP; };
    static ::FECDLDCCHPN* CMDDLDKDIKP(::RPG::GameCore::StageVolumeComponentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNANCLNHHEC_CMDDLDKDIKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FECDLDCCHPN* (*)(::RPG::GameCore::StageVolumeComponentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNANCLNHHEC_CMDDLDKDIKP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BLNHFKBCGBL = ::RPG::GameCore::StreamingBlockVolumeComponentData* (*)(::RPG::GameCore::StreamingBlockVolumeComponentEditorData*, const ::MethodInfo*);
    struct Hook_BLNHFKBCGBL { static constexpr ::std::uintptr_t rva = 0xCD3A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLNHFKBCGBL"; using Fn = Fn_BLNHFKBCGBL; };
    static ::RPG::GameCore::StreamingBlockVolumeComponentData* BLNHFKBCGBL(::RPG::GameCore::StreamingBlockVolumeComponentEditorData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNANCLNHHEC_BLNHFKBCGBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StreamingBlockVolumeComponentData* (*)(::RPG::GameCore::StreamingBlockVolumeComponentEditorData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNANCLNHHEC_BLNHFKBCGBL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EMNLOKEJEFB = ::RPG::GameCore::StreamingBlockVolumeComponentEditorData* (*)(::RPG::GameCore::StreamingBlockVolumeComponentData*, const ::MethodInfo*);
    struct Hook_EMNLOKEJEFB { static constexpr ::std::uintptr_t rva = 0xCD3A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMNLOKEJEFB"; using Fn = Fn_EMNLOKEJEFB; };
    static ::RPG::GameCore::StreamingBlockVolumeComponentEditorData* EMNLOKEJEFB(::RPG::GameCore::StreamingBlockVolumeComponentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNANCLNHHEC_EMNLOKEJEFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StreamingBlockVolumeComponentEditorData* (*)(::RPG::GameCore::StreamingBlockVolumeComponentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNANCLNHHEC_EMNLOKEJEFB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNANCLNHHEC) == 0x10, "NNANCLNHHEC size mismatch");
UNITYSDK_DIAG_POP
