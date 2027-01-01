#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAIANOJECEF_CTOR_OFFSET UNITYSDK_OFFSET(0x1794CA60)
#define BAIANOJECEF_EKMFCAECLHH_OFFSET UNITYSDK_OFFSET(0x1794C5F0)
#define BAIANOJECEF_FLICCGEBCPG_OFFSET UNITYSDK_OFFSET(0x1794C9D0)

namespace offsets {
struct BAIANOJECEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64394u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1794CA60u;
    static constexpr ::std::uintptr_t kRva_EKMFCAECLHH = 0x1794C5F0u;
    static constexpr ::std::uintptr_t kRva_FLICCGEBCPG = 0x1794C9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAIANOJECEF_TypeDefinitionIndex = 64394u;
#pragma pack(push, 1)
class BAIANOJECEF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1794CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIANOJECEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIANOJECEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKMFCAECLHH = ::RPG::Client::MusicRhythmSong* (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>**, const ::MethodInfo*);
    struct Hook_EKMFCAECLHH { static constexpr ::std::uintptr_t rva = 0x1794C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKMFCAECLHH"; using Fn = Fn_EKMFCAECLHH; };
    static ::RPG::Client::MusicRhythmSong* EKMFCAECLHH(::System::UInt32 a1, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIANOJECEF_EKMFCAECLHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicRhythmSong* (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIANOJECEF_EKMFCAECLHH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FLICCGEBCPG = ::RPG::Client::MusicRhythmSong* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FLICCGEBCPG { static constexpr ::std::uintptr_t rva = 0x1794C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLICCGEBCPG"; using Fn = Fn_FLICCGEBCPG; };
    static ::RPG::Client::MusicRhythmSong* FLICCGEBCPG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAIANOJECEF_FLICCGEBCPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicRhythmSong* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAIANOJECEF_FLICCGEBCPG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAIANOJECEF) == 0x10, "BAIANOJECEF size mismatch");
UNITYSDK_DIAG_POP
