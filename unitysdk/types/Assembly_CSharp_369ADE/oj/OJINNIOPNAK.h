#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJINNIOPNAK_CTOR_OFFSET UNITYSDK_OFFSET(0xCFA80D0)
#define OJINNIOPNAK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCFA8060)
#define OJINNIOPNAK_CNEAGABFLGJ_OFFSET UNITYSDK_OFFSET(0xCFA80E0)
#define OJINNIOPNAK_OHCBNANFLFK_OFFSET UNITYSDK_OFFSET(0xCFA8170)
#define OJINNIOPNAK_DAFIMENKAPD_OFFSET UNITYSDK_OFFSET(0xCFA8560)
#define OJINNIOPNAK_HEAFEHKDDFM_OFFSET UNITYSDK_OFFSET(0xCFA9290)
#define OJINNIOPNAK_ABKFIGGLPAI_OFFSET UNITYSDK_OFFSET(0xCFAAD80)

namespace offsets {
struct OJINNIOPNAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77974u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFA80D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCFA8060u;
    static constexpr ::std::uintptr_t kRva_CNEAGABFLGJ = 0xCFA80E0u;
    static constexpr ::std::uintptr_t kRva_OHCBNANFLFK = 0xCFA8170u;
    static constexpr ::std::uintptr_t kRva_DAFIMENKAPD = 0xCFA8560u;
    static constexpr ::std::uintptr_t kRva_HEAFEHKDDFM = 0xCFA9290u;
    static constexpr ::std::uintptr_t kRva_ABKFIGGLPAI = 0xCFAAD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJINNIOPNAK_TypeDefinitionIndex = 77974u;
#pragma pack(push, 1)
class OJINNIOPNAK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFA80D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJINNIOPNAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJINNIOPNAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OJINNIOPNAK* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCFA8060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OJINNIOPNAK* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJINNIOPNAK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OJINNIOPNAK* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJINNIOPNAK_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CNEAGABFLGJ = ::GFBAEDGGPMM* (*)(void*, ::FFCGHKGDAJF*, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>*, ::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*);
    struct Hook_CNEAGABFLGJ { static constexpr ::std::uintptr_t rva = 0xCFA80E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNEAGABFLGJ"; using Fn = Fn_CNEAGABFLGJ; };
    ::GFBAEDGGPMM* CNEAGABFLGJ(::FFCGHKGDAJF* a1, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* a2, ::RPG::Client::NavMap::ITrackPointInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJINNIOPNAK_CNEAGABFLGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFBAEDGGPMM* (*)(void*, ::FFCGHKGDAJF*, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>*, ::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJINNIOPNAK_CNEAGABFLGJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OHCBNANFLFK = ::GFBAEDGGPMM* (*)(void*, ::FFCGHKGDAJF*, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>*, ::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*);
    struct Hook_OHCBNANFLFK { static constexpr ::std::uintptr_t rva = 0xCFA8170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCBNANFLFK"; using Fn = Fn_OHCBNANFLFK; };
    ::GFBAEDGGPMM* OHCBNANFLFK(::FFCGHKGDAJF* a1, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* a2, ::RPG::Client::NavMap::ITrackPointInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJINNIOPNAK_OHCBNANFLFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFBAEDGGPMM* (*)(void*, ::FFCGHKGDAJF*, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>*, ::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJINNIOPNAK_OHCBNANFLFK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DAFIMENKAPD = ::Il2CppObject* (*)(void*, ::FFCGHKGDAJF*, ::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*);
    struct Hook_DAFIMENKAPD { static constexpr ::std::uintptr_t rva = 0xCFA8560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAFIMENKAPD"; using Fn = Fn_DAFIMENKAPD; };
    ::Il2CppObject* DAFIMENKAPD(::FFCGHKGDAJF* a1, ::RPG::Client::NavMap::ITrackPointInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJINNIOPNAK_DAFIMENKAPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::FFCGHKGDAJF*, ::RPG::Client::NavMap::ITrackPointInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJINNIOPNAK_DAFIMENKAPD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HEAFEHKDDFM = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::NavMap::MappingInfoNode*>* (*)(::FFCGHKGDAJF*, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>*, ::IOEPMPAKMOK*, ::GIJPBMMNJKO*, const ::MethodInfo*);
    struct Hook_HEAFEHKDDFM { static constexpr ::std::uintptr_t rva = 0xCFA9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEAFEHKDDFM"; using Fn = Fn_HEAFEHKDDFM; };
    static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::NavMap::MappingInfoNode*>* HEAFEHKDDFM(::FFCGHKGDAJF* a1, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>* a2, ::IOEPMPAKMOK* a3, ::GIJPBMMNJKO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJINNIOPNAK_HEAFEHKDDFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::NavMap::MappingInfoNode*>* (*)(::FFCGHKGDAJF*, ::Il2CppList<::RPG::Client::NavMap::MappingInfoNode*>*, ::IOEPMPAKMOK*, ::GIJPBMMNJKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJINNIOPNAK_HEAFEHKDDFM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ABKFIGGLPAI = ::GIJPBMMNJKO* (*)(void*, ::FFCGHKGDAJF*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::NavMap::MappingInfoNode*>*, const ::MethodInfo*);
    struct Hook_ABKFIGGLPAI { static constexpr ::std::uintptr_t rva = 0xCFAAD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKFIGGLPAI"; using Fn = Fn_ABKFIGGLPAI; };
    ::GIJPBMMNJKO* ABKFIGGLPAI(::FFCGHKGDAJF* a1, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::NavMap::MappingInfoNode*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJINNIOPNAK_ABKFIGGLPAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIJPBMMNJKO* (*)(void*, ::FFCGHKGDAJF*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::NavMap::MappingInfoNode*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJINNIOPNAK_ABKFIGGLPAI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJINNIOPNAK) == 0x10, "OJINNIOPNAK size mismatch");
UNITYSDK_DIAG_POP
