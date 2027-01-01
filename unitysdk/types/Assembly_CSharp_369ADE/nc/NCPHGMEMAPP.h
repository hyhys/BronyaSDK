#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBLDGJCDJPF.h"

#define NCPHGMEMAPP_CTOR_OFFSET UNITYSDK_OFFSET(0xCB94CC0)
#define NCPHGMEMAPP_HJMLOLJBBPH_OFFSET UNITYSDK_OFFSET(0xCB94C20)

namespace offsets {
struct NCPHGMEMAPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82013u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIJFBMKEOIE = 0x10u;
    static constexpr ::std::size_t kField_IBKPFCOIKOI = 0x18u;
    static constexpr ::std::size_t kField_IDLAAPIGNMG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB94CC0u;
    static constexpr ::std::uintptr_t kRva_HJMLOLJBBPH = 0xCB94C20u;
    static constexpr int kSlot_HJMLOLJBBPH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCPHGMEMAPP_TypeDefinitionIndex = 82013u;
#pragma pack(push, 1)
class NCPHGMEMAPP : public ::HBLDGJCDJPF {
public:
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* PIJFBMKEOIE; // 0x10
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* IBKPFCOIKOI; // 0x18
    ::System::Boolean IDLAAPIGNMG; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB94CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPHGMEMAPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPHGMEMAPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJMLOLJBBPH = ::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*);
    struct Hook_HJMLOLJBBPH { static constexpr ::std::uintptr_t rva = 0xCB94C20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HJMLOLJBBPH"; using Fn = Fn_HJMLOLJBBPH; };
    ::KNFCEJEJINK* HJMLOLJBBPH(::ICCLDNDNHPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPHGMEMAPP_HJMLOLJBBPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPHGMEMAPP_HJMLOLJBBPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KNFCEJEJINK* CallVirtual_HJMLOLJBBPH(::ICCLDNDNHPD* a1) {
        return ::unitysdk::invoke_virtual<::KNFCEJEJINK*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCPHGMEMAPP) == 0x28, "NCPHGMEMAPP size mismatch");
static_assert(offsetof(NCPHGMEMAPP, PIJFBMKEOIE) == 0x10, "NCPHGMEMAPP.PIJFBMKEOIE offset mismatch");
static_assert(offsetof(NCPHGMEMAPP, IBKPFCOIKOI) == 0x18, "NCPHGMEMAPP.IBKPFCOIKOI offset mismatch");
static_assert(offsetof(NCPHGMEMAPP, IDLAAPIGNMG) == 0x20, "NCPHGMEMAPP.IDLAAPIGNMG offset mismatch");
UNITYSDK_DIAG_POP
