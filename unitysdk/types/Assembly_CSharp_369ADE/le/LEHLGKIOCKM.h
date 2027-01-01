#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonopolyContentTrigger.h"

#define LEHLGKIOCKM_CTOR_OFFSET UNITYSDK_OFFSET(0xC639C00)
#define LEHLGKIOCKM_TRIGGER_OFFSET UNITYSDK_OFFSET(0xC639C20)

namespace offsets {
struct LEHLGKIOCKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69413u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FECPHJNPPJB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC639C00u;
    static constexpr ::std::uintptr_t kRva_Trigger = 0xC639C20u;
    static constexpr int kSlot_Trigger = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEHLGKIOCKM_TypeDefinitionIndex = 69413u;
#pragma pack(push, 1)
class LEHLGKIOCKM : public ::RPG::Client::MonopolyContentTrigger {
public:
    ::RPG::Client::MonopolyOptionalGroupEventDisplayData* FECPHJNPPJB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::MonopolyContentType, ::RPG::Client::MonopolyOptionalGroupEventDisplayData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC639C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::MonopolyContentType a3, ::RPG::Client::MonopolyOptionalGroupEventDisplayData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEHLGKIOCKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::MonopolyContentType, ::RPG::Client::MonopolyOptionalGroupEventDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEHLGKIOCKM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Trigger = ::RPG::Client::LuaUIController* (*)(void*, const ::MethodInfo*);
    struct Hook_Trigger { static constexpr ::std::uintptr_t rva = 0xC639C20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Trigger"; using Fn = Fn_Trigger; };
    ::RPG::Client::LuaUIController* Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEHLGKIOCKM_TRIGGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEHLGKIOCKM_TRIGGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LuaUIController* CallVirtual_Trigger() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LuaUIController*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEHLGKIOCKM) == 0x28, "LEHLGKIOCKM size mismatch");
static_assert(offsetof(LEHLGKIOCKM, FECPHJNPPJB) == 0x20, "LEHLGKIOCKM.FECPHJNPPJB offset mismatch");
UNITYSDK_DIAG_POP
