#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLGKMCLAIID_CTOR_OFFSET UNITYSDK_OFFSET(0x17550EE0)
#define GLGKMCLAIID_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0x17550EF0)
#define GLGKMCLAIID_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0x17550F40)
#define GLGKMCLAIID_IPCBJBOFAAA_OFFSET UNITYSDK_OFFSET(0x17551940)
#define GLGKMCLAIID_BEFBLECJPIN_OFFSET UNITYSDK_OFFSET(0x17551510)
#define GLGKMCLAIID_NKNNIDKJKOJ_OFFSET UNITYSDK_OFFSET(0x17551AA0)
#define GLGKMCLAIID_BOKKJNOEOAM_OFFSET UNITYSDK_OFFSET(0x17551B20)
#define GLGKMCLAIID_CDDAMCHLPCP_OFFSET UNITYSDK_OFFSET(0x175518C0)

namespace offsets {
struct GLGKMCLAIID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82048u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGHLCBFGPEE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17550EE0u;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0x17550EF0u;
    static constexpr int kSlot_MHFNJCLKNMG = 6;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0x17550F40u;
    static constexpr int kSlot_CLJEBKODGHK = 4;
    static constexpr ::std::uintptr_t kRva_IPCBJBOFAAA = 0x17551940u;
    static constexpr ::std::uintptr_t kRva_BEFBLECJPIN = 0x17551510u;
    static constexpr ::std::uintptr_t kRva_NKNNIDKJKOJ = 0x17551AA0u;
    static constexpr int kSlot_NKNNIDKJKOJ = 5;
    static constexpr ::std::uintptr_t kRva_BOKKJNOEOAM = 0x17551B20u;
    static constexpr ::std::uintptr_t kRva_CDDAMCHLPCP = 0x175518C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLGKMCLAIID_TypeDefinitionIndex = 82048u;
#pragma pack(push, 1)
class GLGKMCLAIID : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::GLGKMCLAIID__u_u_c_u_DisplayClass2_0;
    ::BNJGDLKNIEJ* FGHLCBFGPEE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BNJGDLKNIEJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17550EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BNJGDLKNIEJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGKMCLAIID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNJGDLKNIEJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGKMCLAIID_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0x17550EF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGKMCLAIID_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGKMCLAIID_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CLJEBKODGHK = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0x17550F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::RPG::Client::Promises::IPromise* CLJEBKODGHK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGKMCLAIID_CLJEBKODGHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGKMCLAIID_CLJEBKODGHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_CLJEBKODGHK(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IPCBJBOFAAA = ::RPG::Client::Promises::IPromise* (*)(void*, ::MOJFFDOILBN*, const ::MethodInfo*);
    struct Hook_IPCBJBOFAAA { static constexpr ::std::uintptr_t rva = 0x17551940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPCBJBOFAAA"; using Fn = Fn_IPCBJBOFAAA; };
    ::RPG::Client::Promises::IPromise* IPCBJBOFAAA(::MOJFFDOILBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGKMCLAIID_IPCBJBOFAAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::MOJFFDOILBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGKMCLAIID_IPCBJBOFAAA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEFBLECJPIN = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BEFBLECJPIN { static constexpr ::std::uintptr_t rva = 0x17551510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEFBLECJPIN"; using Fn = Fn_BEFBLECJPIN; };
    ::RPG::Client::Promises::IPromise* BEFBLECJPIN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGKMCLAIID_BEFBLECJPIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGKMCLAIID_BEFBLECJPIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKNNIDKJKOJ = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_NKNNIDKJKOJ { static constexpr ::std::uintptr_t rva = 0x17551AA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NKNNIDKJKOJ"; using Fn = Fn_NKNNIDKJKOJ; };
    ::RPG::Client::Promises::IPromise* NKNNIDKJKOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGKMCLAIID_NKNNIDKJKOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGKMCLAIID_NKNNIDKJKOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_NKNNIDKJKOJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BOKKJNOEOAM = ::RPG::Client::Promises::IPromise* (*)(void*, ::MOJFFDOILBN*, const ::MethodInfo*);
    struct Hook_BOKKJNOEOAM { static constexpr ::std::uintptr_t rva = 0x17551B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOKKJNOEOAM"; using Fn = Fn_BOKKJNOEOAM; };
    ::RPG::Client::Promises::IPromise* BOKKJNOEOAM(::MOJFFDOILBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGKMCLAIID_BOKKJNOEOAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::MOJFFDOILBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGKMCLAIID_BOKKJNOEOAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDDAMCHLPCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDDAMCHLPCP { static constexpr ::std::uintptr_t rva = 0x175518C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDDAMCHLPCP"; using Fn = Fn_CDDAMCHLPCP; };
    ::System::Void CDDAMCHLPCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLGKMCLAIID_CDDAMCHLPCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLGKMCLAIID_CDDAMCHLPCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLGKMCLAIID) == 0x18, "GLGKMCLAIID size mismatch");
static_assert(offsetof(GLGKMCLAIID, FGHLCBFGPEE) == 0x10, "GLGKMCLAIID.FGHLCBFGPEE offset mismatch");
UNITYSDK_DIAG_POP
