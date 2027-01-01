#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPEIPEHLMIM_CTOR_OFFSET UNITYSDK_OFFSET(0xCA97370)
#define MPEIPEHLMIM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCA97380)
#define MPEIPEHLMIM_JBBJLPHHLJE_OFFSET UNITYSDK_OFFSET(0xCA97430)
#define MPEIPEHLMIM_NGFLHCFFIJC_OFFSET UNITYSDK_OFFSET(0xCA977D0)
#define MPEIPEHLMIM_JMADLMMJLDJ_OFFSET UNITYSDK_OFFSET(0xCA97D50)
#define MPEIPEHLMIM_IKPBGDCLDOH_OFFSET UNITYSDK_OFFSET(0xCA97CA0)
#define MPEIPEHLMIM_GKKHDIJBFOA_OFFSET UNITYSDK_OFFSET(0xCA979A0)

namespace offsets {
struct MPEIPEHLMIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81228u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_COFGNIJDLHM = 0x20u;
    static constexpr ::std::size_t kField_KPCBABJKCED = 0x24u;
    static constexpr ::std::size_t kField_CCKGOPFCEFL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA97370u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCA97380u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_JBBJLPHHLJE = 0xCA97430u;
    static constexpr ::std::uintptr_t kRva_NGFLHCFFIJC = 0xCA977D0u;
    static constexpr ::std::uintptr_t kRva_JMADLMMJLDJ = 0xCA97D50u;
    static constexpr ::std::uintptr_t kRva_IKPBGDCLDOH = 0xCA97CA0u;
    static constexpr ::std::uintptr_t kRva_GKKHDIJBFOA = 0xCA979A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPEIPEHLMIM_TypeDefinitionIndex = 81228u;
#pragma pack(push, 1)
class MPEIPEHLMIM : public ::Il2CppObject {
public:
    ::LAECFLNNOFH* FKINCGODJEP; // 0x10
    ::DDCDKHALPDP* PDENFEFCAGN; // 0x18
    ::System::Boolean COFGNIJDLHM; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single KPCBABJKCED; // 0x24
    ::System::Single CCKGOPFCEFL; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LAECFLNNOFH*, ::DDCDKHALPDP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA97370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LAECFLNNOFH* a1, ::DDCDKHALPDP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEIPEHLMIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAECFLNNOFH*, ::DDCDKHALPDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEIPEHLMIM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCA97380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEIPEHLMIM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEIPEHLMIM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JBBJLPHHLJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBBJLPHHLJE { static constexpr ::std::uintptr_t rva = 0xCA97430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBBJLPHHLJE"; using Fn = Fn_JBBJLPHHLJE; };
    ::System::Void JBBJLPHHLJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEIPEHLMIM_JBBJLPHHLJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEIPEHLMIM_JBBJLPHHLJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NGFLHCFFIJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGFLHCFFIJC { static constexpr ::std::uintptr_t rva = 0xCA977D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGFLHCFFIJC"; using Fn = Fn_NGFLHCFFIJC; };
    ::System::Void NGFLHCFFIJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEIPEHLMIM_NGFLHCFFIJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEIPEHLMIM_NGFLHCFFIJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMADLMMJLDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMADLMMJLDJ { static constexpr ::std::uintptr_t rva = 0xCA97D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMADLMMJLDJ"; using Fn = Fn_JMADLMMJLDJ; };
    ::System::Void JMADLMMJLDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEIPEHLMIM_JMADLMMJLDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEIPEHLMIM_JMADLMMJLDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKPBGDCLDOH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IKPBGDCLDOH { static constexpr ::std::uintptr_t rva = 0xCA97CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKPBGDCLDOH"; using Fn = Fn_IKPBGDCLDOH; };
    ::System::Boolean IKPBGDCLDOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEIPEHLMIM_IKPBGDCLDOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEIPEHLMIM_IKPBGDCLDOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKKHDIJBFOA = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneType, const ::MethodInfo*);
    struct Hook_GKKHDIJBFOA { static constexpr ::std::uintptr_t rva = 0xCA979A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKKHDIJBFOA"; using Fn = Fn_GKKHDIJBFOA; };
    ::System::Boolean GKKHDIJBFOA(::RPG::Client::LittleGame::PixAir::PixAirPlaneType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPEIPEHLMIM_GKKHDIJBFOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPEIPEHLMIM_GKKHDIJBFOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPEIPEHLMIM) == 0x30, "MPEIPEHLMIM size mismatch");
static_assert(offsetof(MPEIPEHLMIM, FKINCGODJEP) == 0x10, "MPEIPEHLMIM.FKINCGODJEP offset mismatch");
static_assert(offsetof(MPEIPEHLMIM, PDENFEFCAGN) == 0x18, "MPEIPEHLMIM.PDENFEFCAGN offset mismatch");
static_assert(offsetof(MPEIPEHLMIM, COFGNIJDLHM) == 0x20, "MPEIPEHLMIM.COFGNIJDLHM offset mismatch");
static_assert(offsetof(MPEIPEHLMIM, KPCBABJKCED) == 0x24, "MPEIPEHLMIM.KPCBABJKCED offset mismatch");
static_assert(offsetof(MPEIPEHLMIM, CCKGOPFCEFL) == 0x28, "MPEIPEHLMIM.CCKGOPFCEFL offset mismatch");
UNITYSDK_DIAG_POP
