#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDDFOIDOHPG_CTOR_OFFSET UNITYSDK_OFFSET(0xBB23780)
#define BDDFOIDOHPG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBB23790)
#define BDDFOIDOHPG_CEJDFOKPHKC_OFFSET UNITYSDK_OFFSET(0xBB23830)

namespace offsets {
struct BDDFOIDOHPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66746u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIAPFDLEOLF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB23780u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBB23790u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
    static constexpr ::std::uintptr_t kRva_CEJDFOKPHKC = 0xBB23830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDDFOIDOHPG_TypeDefinitionIndex = 66746u;
#pragma pack(push, 1)
class BDDFOIDOHPG : public ::Il2CppObject {
public:
    ::System::UInt32 MIAPFDLEOLF; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB23780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDFOIDOHPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDFOIDOHPG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::FateRoundInfoItem* (*)(void*, ::System::UInt32, ::RPG::GameCore::FateRoundType, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBB23790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::FateRoundInfoItem* BPLPBPMEODA(::System::UInt32 a1, ::RPG::GameCore::FateRoundType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDFOIDOHPG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRoundInfoItem* (*)(void*, ::System::UInt32, ::RPG::GameCore::FateRoundType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDFOIDOHPG_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::FateRoundInfoItem* CallVirtual_BPLPBPMEODA(::System::UInt32 a1, ::RPG::GameCore::FateRoundType a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRoundInfoItem*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_CEJDFOKPHKC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CEJDFOKPHKC { static constexpr ::std::uintptr_t rva = 0xBB23830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEJDFOKPHKC"; using Fn = Fn_CEJDFOKPHKC; };
    ::System::Boolean CEJDFOKPHKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDFOIDOHPG_CEJDFOKPHKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDFOIDOHPG_CEJDFOKPHKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDDFOIDOHPG) == 0x18, "BDDFOIDOHPG size mismatch");
static_assert(offsetof(BDDFOIDOHPG, MIAPFDLEOLF) == 0x10, "BDDFOIDOHPG.MIAPFDLEOLF offset mismatch");
UNITYSDK_DIAG_POP
