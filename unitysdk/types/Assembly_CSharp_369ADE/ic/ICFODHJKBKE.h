#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICFODHJKBKE_CTOR_OFFSET UNITYSDK_OFFSET(0x1793CEE0)
#define ICFODHJKBKE_MNDHIAJICBB_OFFSET UNITYSDK_OFFSET(0x1793CAF0)
#define ICFODHJKBKE_FBAIMADCMBF_OFFSET UNITYSDK_OFFSET(0x1793CD10)

namespace offsets {
struct ICFODHJKBKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64393u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1793CEE0u;
    static constexpr ::std::uintptr_t kRva_MNDHIAJICBB = 0x1793CAF0u;
    static constexpr ::std::uintptr_t kRva_FBAIMADCMBF = 0x1793CD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICFODHJKBKE_TypeDefinitionIndex = 64393u;
#pragma pack(push, 1)
class ICFODHJKBKE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1793CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICFODHJKBKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICFODHJKBKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNDHIAJICBB = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MNDHIAJICBB { static constexpr ::std::uintptr_t rva = 0x1793CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNDHIAJICBB"; using Fn = Fn_MNDHIAJICBB; };
    static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>* MNDHIAJICBB(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICFODHJKBKE_MNDHIAJICBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICFODHJKBKE_MNDHIAJICBB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FBAIMADCMBF = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>* (*)(::Il2CppArray<::System::UInt32>**, const ::MethodInfo*);
    struct Hook_FBAIMADCMBF { static constexpr ::std::uintptr_t rva = 0x1793CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBAIMADCMBF"; using Fn = Fn_FBAIMADCMBF; };
    static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>* FBAIMADCMBF(::Il2CppArray<::System::UInt32>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICFODHJKBKE_FBAIMADCMBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::MusicRhythmTrack*>* (*)(::Il2CppArray<::System::UInt32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICFODHJKBKE_FBAIMADCMBF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICFODHJKBKE) == 0x10, "ICFODHJKBKE size mismatch");
UNITYSDK_DIAG_POP
