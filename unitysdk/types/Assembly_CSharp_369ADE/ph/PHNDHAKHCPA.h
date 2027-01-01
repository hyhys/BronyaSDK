#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define PHNDHAKHCPA_CTOR_OFFSET UNITYSDK_OFFSET(0xD3989E0)
#define PHNDHAKHCPA_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xD398730)
#define PHNDHAKHCPA_PNLLINHJDJF_OFFSET UNITYSDK_OFFSET(0xD398800)
#define PHNDHAKHCPA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD3988E0)

namespace offsets {
struct PHNDHAKHCPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65542u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3989E0u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xD398730u;
    static constexpr int kSlot_MLMGEFIOION = 4;
    static constexpr ::std::uintptr_t kRva_PNLLINHJDJF = 0xD398800u;
    static constexpr int kSlot_PNLLINHJDJF = 5;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD3988E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHNDHAKHCPA_TypeDefinitionIndex = 65542u;
#pragma pack(push, 1)
class PHNDHAKHCPA : public ::Il2CppObject {
public:
    ::RPG::Client::ActivitySummonStage* APPIHABBCGK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivitySummonStage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3989E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivitySummonStage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHNDHAKHCPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivitySummonStage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHNDHAKHCPA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xD398730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::RPG::Client::TextID MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHNDHAKHCPA_MLMGEFIOION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHNDHAKHCPA_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PNLLINHJDJF = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_PNLLINHJDJF { static constexpr ::std::uintptr_t rva = 0xD398800u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PNLLINHJDJF"; using Fn = Fn_PNLLINHJDJF; };
    ::RPG::Client::TextID PNLLINHJDJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHNDHAKHCPA_PNLLINHJDJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHNDHAKHCPA_PNLLINHJDJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_PNLLINHJDJF() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BPLPBPMEODA = ::PHNDHAKHCPA* (*)(::RPG::GameCore::MappingInfoRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD3988E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PHNDHAKHCPA* BPLPBPMEODA(::RPG::GameCore::MappingInfoRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHNDHAKHCPA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHNDHAKHCPA* (*)(::RPG::GameCore::MappingInfoRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHNDHAKHCPA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHNDHAKHCPA) == 0x18, "PHNDHAKHCPA size mismatch");
static_assert(offsetof(PHNDHAKHCPA, APPIHABBCGK) == 0x10, "PHNDHAKHCPA.APPIHABBCGK offset mismatch");
UNITYSDK_DIAG_POP
