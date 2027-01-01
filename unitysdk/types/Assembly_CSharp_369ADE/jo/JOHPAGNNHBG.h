#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gd/GDEJLBOEHMG.h"

#define JOHPAGNNHBG_CTOR_OFFSET UNITYSDK_OFFSET(0xC1BD890)
#define JOHPAGNNHBG_CLEAR_OFFSET UNITYSDK_OFFSET(0xC1BD7D0)
#define JOHPAGNNHBG_NMOCNLLMIDH_OFFSET UNITYSDK_OFFSET(0xC1BD850)

namespace offsets {
struct JOHPAGNNHBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64611u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDBPHBGIDDO = 0x18u;
    static constexpr ::std::size_t kField_BEHIIKJBFAI = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1BD890u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC1BD7D0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_NMOCNLLMIDH = 0xC1BD850u;
    static constexpr int kSlot_NMOCNLLMIDH = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOHPAGNNHBG_TypeDefinitionIndex = 64611u;
#pragma pack(push, 1)
class JOHPAGNNHBG : public ::GDEJLBOEHMG {
public:
    ::System::UInt32 DDBPHBGIDDO; // 0x18
    ::System::UInt32 BEHIIKJBFAI; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1BD890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOHPAGNNHBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOHPAGNNHBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC1BD7D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOHPAGNNHBG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOHPAGNNHBG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NMOCNLLMIDH = ::RPG::Client::AdvSkillAfterPacketActionType (*)(void*, const ::MethodInfo*);
    struct Hook_NMOCNLLMIDH { static constexpr ::std::uintptr_t rva = 0xC1BD850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NMOCNLLMIDH"; using Fn = Fn_NMOCNLLMIDH; };
    ::RPG::Client::AdvSkillAfterPacketActionType NMOCNLLMIDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOHPAGNNHBG_NMOCNLLMIDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AdvSkillAfterPacketActionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOHPAGNNHBG_NMOCNLLMIDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AdvSkillAfterPacketActionType CallVirtual_NMOCNLLMIDH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AdvSkillAfterPacketActionType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOHPAGNNHBG) == 0x20, "JOHPAGNNHBG size mismatch");
static_assert(offsetof(JOHPAGNNHBG, DDBPHBGIDDO) == 0x18, "JOHPAGNNHBG.DDBPHBGIDDO offset mismatch");
static_assert(offsetof(JOHPAGNNHBG, BEHIIKJBFAI) == 0x1C, "JOHPAGNNHBG.BEHIIKJBFAI offset mismatch");
UNITYSDK_DIAG_POP
