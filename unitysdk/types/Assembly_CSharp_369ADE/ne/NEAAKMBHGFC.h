#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEAAKMBHGFC_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD2370)
#define NEAAKMBHGFC_PHCFJEMFJGC_OFFSET UNITYSDK_OFFSET(0xCBD2100)
#define NEAAKMBHGFC_PKCALGKEPBG_OFFSET UNITYSDK_OFFSET(0xCBD2190)
#define NEAAKMBHGFC_ALGFGDICNIA_OFFSET UNITYSDK_OFFSET(0xCBD22A0)

namespace offsets {
struct NEAAKMBHGFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66562u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBD2370u;
    static constexpr ::std::uintptr_t kRva_PHCFJEMFJGC = 0xCBD2100u;
    static constexpr ::std::uintptr_t kRva_PKCALGKEPBG = 0xCBD2190u;
    static constexpr ::std::uintptr_t kRva_ALGFGDICNIA = 0xCBD22A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEAAKMBHGFC_TypeDefinitionIndex = 66562u;
#pragma pack(push, 1)
class NEAAKMBHGFC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBD2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEAAKMBHGFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEAAKMBHGFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHCFJEMFJGC = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PHCFJEMFJGC { static constexpr ::std::uintptr_t rva = 0xCBD2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHCFJEMFJGC"; using Fn = Fn_PHCFJEMFJGC; };
    ::Il2CppList<::RPG::Client::MonsterData*>* PHCFJEMFJGC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEAAKMBHGFC_PHCFJEMFJGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEAAKMBHGFC_PHCFJEMFJGC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKCALGKEPBG = ::RPG::Client::MonsterData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PKCALGKEPBG { static constexpr ::std::uintptr_t rva = 0xCBD2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKCALGKEPBG"; using Fn = Fn_PKCALGKEPBG; };
    ::RPG::Client::MonsterData* PKCALGKEPBG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEAAKMBHGFC_PKCALGKEPBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEAAKMBHGFC_PKCALGKEPBG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALGFGDICNIA = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ALGFGDICNIA { static constexpr ::std::uintptr_t rva = 0xCBD22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALGFGDICNIA"; using Fn = Fn_ALGFGDICNIA; };
    ::System::String* ALGFGDICNIA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEAAKMBHGFC_ALGFGDICNIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEAAKMBHGFC_ALGFGDICNIA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEAAKMBHGFC) == 0x10, "NEAAKMBHGFC size mismatch");
UNITYSDK_DIAG_POP
