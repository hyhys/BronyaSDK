#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define EPKICPJCCEF_CTOR_OFFSET UNITYSDK_OFFSET(0x16FC2BA0)
#define EPKICPJCCEF_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x16FC2860)
#define EPKICPJCCEF_PNLLINHJDJF_OFFSET UNITYSDK_OFFSET(0x16FC2980)
#define EPKICPJCCEF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16FC2AA0)

namespace offsets {
struct EPKICPJCCEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65543u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FC2BA0u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0x16FC2860u;
    static constexpr int kSlot_MLMGEFIOION = 4;
    static constexpr ::std::uintptr_t kRva_PNLLINHJDJF = 0x16FC2980u;
    static constexpr int kSlot_PNLLINHJDJF = 5;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16FC2AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPKICPJCCEF_TypeDefinitionIndex = 65543u;
#pragma pack(push, 1)
class EPKICPJCCEF : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityTelevisionData* APPIHABBCGK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityTelevisionData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FC2BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityTelevisionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPKICPJCCEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityTelevisionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPKICPJCCEF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0x16FC2860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::RPG::Client::TextID MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPKICPJCCEF_MLMGEFIOION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPKICPJCCEF_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PNLLINHJDJF = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_PNLLINHJDJF { static constexpr ::std::uintptr_t rva = 0x16FC2980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PNLLINHJDJF"; using Fn = Fn_PNLLINHJDJF; };
    ::RPG::Client::TextID PNLLINHJDJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPKICPJCCEF_PNLLINHJDJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPKICPJCCEF_PNLLINHJDJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_PNLLINHJDJF() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BPLPBPMEODA = ::EPKICPJCCEF* (*)(::RPG::GameCore::MappingInfoRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16FC2AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EPKICPJCCEF* BPLPBPMEODA(::RPG::GameCore::MappingInfoRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPKICPJCCEF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPKICPJCCEF* (*)(::RPG::GameCore::MappingInfoRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPKICPJCCEF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPKICPJCCEF) == 0x18, "EPKICPJCCEF size mismatch");
static_assert(offsetof(EPKICPJCCEF, APPIHABBCGK) == 0x10, "EPKICPJCCEF.APPIHABBCGK offset mismatch");
UNITYSDK_DIAG_POP
