#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLIOELMBHAN_CTOR_OFFSET UNITYSDK_OFFSET(0x178369D0)
#define HLIOELMBHAN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17836B30)
#define HLIOELMBHAN_MBOMDOAMNHP_OFFSET UNITYSDK_OFFSET(0x17836D50)
#define HLIOELMBHAN_KHKDHMEPCOD_OFFSET UNITYSDK_OFFSET(0x17836D90)
#define HLIOELMBHAN_GFKBECOKJGJ_OFFSET UNITYSDK_OFFSET(0x17836DE0)
#define HLIOELMBHAN_LHHBFAAJHCI_OFFSET UNITYSDK_OFFSET(0x17836D00)
#define HLIOELMBHAN_IFDACDBLMBD_OFFSET UNITYSDK_OFFSET(0x17836E30)
#define HLIOELMBHAN_JEFOOGIBODE_OFFSET UNITYSDK_OFFSET(0x17836E80)
#define HLIOELMBHAN_ANCEOLNCALK_OFFSET UNITYSDK_OFFSET(0x17836ED0)
#define HLIOELMBHAN_NEHKCKIPBPL_OFFSET UNITYSDK_OFFSET(0x17836F20)

namespace offsets {
struct HLIOELMBHAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71834u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBJCNFLNCAA = 0x10u;
    static constexpr ::std::size_t kField_FMHMODOBNDG = 0x11u;
    static constexpr ::std::size_t kField_KMJDIBJLIPE = 0x12u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178369D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17836B30u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_MBOMDOAMNHP = 0x17836D50u;
    static constexpr int kSlot_MBOMDOAMNHP = 4;
    static constexpr ::std::uintptr_t kRva_KHKDHMEPCOD = 0x17836D90u;
    static constexpr int kSlot_KHKDHMEPCOD = 5;
    static constexpr ::std::uintptr_t kRva_GFKBECOKJGJ = 0x17836DE0u;
    static constexpr int kSlot_GFKBECOKJGJ = 6;
    static constexpr ::std::uintptr_t kRva_LHHBFAAJHCI = 0x17836D00u;
    static constexpr ::std::uintptr_t kRva_IFDACDBLMBD = 0x17836E30u;
    static constexpr ::std::uintptr_t kRva_JEFOOGIBODE = 0x17836E80u;
    static constexpr ::std::uintptr_t kRva_ANCEOLNCALK = 0x17836ED0u;
    static constexpr ::std::uintptr_t kRva_NEHKCKIPBPL = 0x17836F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLIOELMBHAN_TypeDefinitionIndex = 71834u;
#pragma pack(push, 1)
class HLIOELMBHAN : public ::Il2CppObject {
public:
    ::System::Boolean EBJCNFLNCAA; // 0x10
    ::System::Boolean FMHMODOBNDG; // 0x11
    ::System::Boolean KMJDIBJLIPE; // 0x12
    ::std::uint8_t _tail_pad_0x13[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178369D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLIOELMBHAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLIOELMBHAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17836B30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLIOELMBHAN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLIOELMBHAN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MBOMDOAMNHP = ::RPG::Client::EInflateIntent (*)(void*, const ::MethodInfo*);
    struct Hook_MBOMDOAMNHP { static constexpr ::std::uintptr_t rva = 0x17836D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MBOMDOAMNHP"; using Fn = Fn_MBOMDOAMNHP; };
    ::RPG::Client::EInflateIntent MBOMDOAMNHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLIOELMBHAN_MBOMDOAMNHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EInflateIntent (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLIOELMBHAN_MBOMDOAMNHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EInflateIntent CallVirtual_MBOMDOAMNHP() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EInflateIntent>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHKDHMEPCOD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KHKDHMEPCOD { static constexpr ::std::uintptr_t rva = 0x17836D90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KHKDHMEPCOD"; using Fn = Fn_KHKDHMEPCOD; };
    ::System::Boolean KHKDHMEPCOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLIOELMBHAN_KHKDHMEPCOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLIOELMBHAN_KHKDHMEPCOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KHKDHMEPCOD() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GFKBECOKJGJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GFKBECOKJGJ { static constexpr ::std::uintptr_t rva = 0x17836DE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GFKBECOKJGJ"; using Fn = Fn_GFKBECOKJGJ; };
    ::System::Boolean GFKBECOKJGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLIOELMBHAN_GFKBECOKJGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLIOELMBHAN_GFKBECOKJGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GFKBECOKJGJ() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LHHBFAAJHCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHHBFAAJHCI { static constexpr ::std::uintptr_t rva = 0x17836D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHHBFAAJHCI"; using Fn = Fn_LHHBFAAJHCI; };
    ::System::Void LHHBFAAJHCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLIOELMBHAN_LHHBFAAJHCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLIOELMBHAN_LHHBFAAJHCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFDACDBLMBD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IFDACDBLMBD { static constexpr ::std::uintptr_t rva = 0x17836E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFDACDBLMBD"; using Fn = Fn_IFDACDBLMBD; };
    ::System::Void IFDACDBLMBD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLIOELMBHAN_IFDACDBLMBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLIOELMBHAN_IFDACDBLMBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEFOOGIBODE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JEFOOGIBODE { static constexpr ::std::uintptr_t rva = 0x17836E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEFOOGIBODE"; using Fn = Fn_JEFOOGIBODE; };
    ::System::Void JEFOOGIBODE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLIOELMBHAN_JEFOOGIBODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLIOELMBHAN_JEFOOGIBODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANCEOLNCALK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ANCEOLNCALK { static constexpr ::std::uintptr_t rva = 0x17836ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANCEOLNCALK"; using Fn = Fn_ANCEOLNCALK; };
    ::System::Void ANCEOLNCALK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLIOELMBHAN_ANCEOLNCALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLIOELMBHAN_ANCEOLNCALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEHKCKIPBPL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NEHKCKIPBPL { static constexpr ::std::uintptr_t rva = 0x17836F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEHKCKIPBPL"; using Fn = Fn_NEHKCKIPBPL; };
    ::System::Void NEHKCKIPBPL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLIOELMBHAN_NEHKCKIPBPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLIOELMBHAN_NEHKCKIPBPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLIOELMBHAN) == 0x18, "HLIOELMBHAN size mismatch");
static_assert(offsetof(HLIOELMBHAN, EBJCNFLNCAA) == 0x10, "HLIOELMBHAN.EBJCNFLNCAA offset mismatch");
static_assert(offsetof(HLIOELMBHAN, FMHMODOBNDG) == 0x11, "HLIOELMBHAN.FMHMODOBNDG offset mismatch");
static_assert(offsetof(HLIOELMBHAN, KMJDIBJLIPE) == 0x12, "HLIOELMBHAN.KMJDIBJLIPE offset mismatch");
UNITYSDK_DIAG_POP
