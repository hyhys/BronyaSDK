#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AIOKAIODPOL.h"

#define HJHEFPKCMAE_CTOR_OFFSET UNITYSDK_OFFSET(0x177EDB40)
#define HJHEFPKCMAE_IJOONKNIDKI_OFFSET UNITYSDK_OFFSET(0x177EDB50)
#define HJHEFPKCMAE_PPPGGHJEIKJ_OFFSET UNITYSDK_OFFSET(0x177EDC60)

namespace offsets {
struct HJHEFPKCMAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70403u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NGFAHJJJFOC = 0x10u;
    static constexpr ::std::size_t kField_LNPLJMDCPEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177EDB40u;
    static constexpr ::std::uintptr_t kRva_IJOONKNIDKI = 0x177EDB50u;
    static constexpr int kSlot_IJOONKNIDKI = 4;
    static constexpr ::std::uintptr_t kRva_PPPGGHJEIKJ = 0x177EDC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJHEFPKCMAE_TypeDefinitionIndex = 70403u;
#pragma pack(push, 1)
class HJHEFPKCMAE : public ::Il2CppObject {
public:
    ::RPG::Client::RogueTournTitanBless* NGFAHJJJFOC; // 0x10
    ::AIOKAIODPOL LNPLJMDCPEP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AIOKAIODPOL, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177EDB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AIOKAIODPOL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHEFPKCMAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIOKAIODPOL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHEFPKCMAE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJOONKNIDKI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IJOONKNIDKI { static constexpr ::std::uintptr_t rva = 0x177EDB50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IJOONKNIDKI"; using Fn = Fn_IJOONKNIDKI; };
    ::Il2CppObject* IJOONKNIDKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHEFPKCMAE_IJOONKNIDKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHEFPKCMAE_IJOONKNIDKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IJOONKNIDKI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PPPGGHJEIKJ = ::RPG::Client::RogueTournTitanBless* (*)(void*, const ::MethodInfo*);
    struct Hook_PPPGGHJEIKJ { static constexpr ::std::uintptr_t rva = 0x177EDC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPPGGHJEIKJ"; using Fn = Fn_PPPGGHJEIKJ; };
    ::RPG::Client::RogueTournTitanBless* PPPGGHJEIKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJHEFPKCMAE_PPPGGHJEIKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournTitanBless* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJHEFPKCMAE_PPPGGHJEIKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJHEFPKCMAE) == 0x20, "HJHEFPKCMAE size mismatch");
static_assert(offsetof(HJHEFPKCMAE, NGFAHJJJFOC) == 0x10, "HJHEFPKCMAE.NGFAHJJJFOC offset mismatch");
static_assert(offsetof(HJHEFPKCMAE, LNPLJMDCPEP) == 0x18, "HJHEFPKCMAE.LNPLJMDCPEP offset mismatch");
UNITYSDK_DIAG_POP
