#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHPDDIGGNBH_JDMMKOKJPPK_OFFSET UNITYSDK_OFFSET(0x171E5E10)
#define FHPDDIGGNBH_DMHHNANJFOA_OFFSET UNITYSDK_OFFSET(0x171E6040)
#define FHPDDIGGNBH_OJDLGADIJEL_OFFSET UNITYSDK_OFFSET(0x171E6180)
#define FHPDDIGGNBH_PDGBHFANJED_OFFSET UNITYSDK_OFFSET(0x171E64B0)

namespace offsets {
struct FHPDDIGGNBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68900u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JDMMKOKJPPK = 0x171E5E10u;
    static constexpr ::std::uintptr_t kRva_DMHHNANJFOA = 0x171E6040u;
    static constexpr ::std::uintptr_t kRva_OJDLGADIJEL = 0x171E6180u;
    static constexpr ::std::uintptr_t kRva_PDGBHFANJED = 0x171E64B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHPDDIGGNBH_TypeDefinitionIndex = 68900u;
#pragma pack(push, 1)
class FHPDDIGGNBH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JDMMKOKJPPK = ::RPG::Client::BaseLobby* (*)(::FJPMJPEKLJL, ::System::UInt64, ::Il2CppObject*, ::System::UInt32, ::PJMGBLIFDFP*, const ::MethodInfo*);
    struct Hook_JDMMKOKJPPK { static constexpr ::std::uintptr_t rva = 0x171E5E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDMMKOKJPPK"; using Fn = Fn_JDMMKOKJPPK; };
    static ::RPG::Client::BaseLobby* JDMMKOKJPPK(::FJPMJPEKLJL a1, ::System::UInt64 a2, ::Il2CppObject* a3, ::System::UInt32 a4, ::PJMGBLIFDFP* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPDDIGGNBH_JDMMKOKJPPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseLobby* (*)(::FJPMJPEKLJL, ::System::UInt64, ::Il2CppObject*, ::System::UInt32, ::PJMGBLIFDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPDDIGGNBH_JDMMKOKJPPK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DMHHNANJFOA = ::RPG::Client::BaseLobby* (*)(::FJPMJPEKLJL, ::System::UInt64, ::Il2CppObject*, ::System::UInt32, ::PJMGBLIFDFP*, const ::MethodInfo*);
    struct Hook_DMHHNANJFOA { static constexpr ::std::uintptr_t rva = 0x171E6040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMHHNANJFOA"; using Fn = Fn_DMHHNANJFOA; };
    static ::RPG::Client::BaseLobby* DMHHNANJFOA(::FJPMJPEKLJL a1, ::System::UInt64 a2, ::Il2CppObject* a3, ::System::UInt32 a4, ::PJMGBLIFDFP* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPDDIGGNBH_DMHHNANJFOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseLobby* (*)(::FJPMJPEKLJL, ::System::UInt64, ::Il2CppObject*, ::System::UInt32, ::PJMGBLIFDFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPDDIGGNBH_DMHHNANJFOA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OJDLGADIJEL = ::FMHEHLIFNGJ* (*)(::FJPMJPEKLJL, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OJDLGADIJEL { static constexpr ::std::uintptr_t rva = 0x171E6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJDLGADIJEL"; using Fn = Fn_OJDLGADIJEL; };
    static ::FMHEHLIFNGJ* OJDLGADIJEL(::FJPMJPEKLJL a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPDDIGGNBH_OJDLGADIJEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMHEHLIFNGJ* (*)(::FJPMJPEKLJL, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPDDIGGNBH_OJDLGADIJEL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PDGBHFANJED = ::PJMGBLIFDFP* (*)(::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_PDGBHFANJED { static constexpr ::std::uintptr_t rva = 0x171E64B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDGBHFANJED"; using Fn = Fn_PDGBHFANJED; };
    static ::PJMGBLIFDFP* PDGBHFANJED(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHPDDIGGNBH_PDGBHFANJED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJMGBLIFDFP* (*)(::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHPDDIGGNBH_PDGBHFANJED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHPDDIGGNBH) == 0x10, "FHPDDIGGNBH size mismatch");
UNITYSDK_DIAG_POP
