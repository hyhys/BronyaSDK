#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBHFHIMMBLM_CTOR_OFFSET UNITYSDK_OFFSET(0xCE61880)
#define OBHFHIMMBLM_PLNCKDADELF_OFFSET UNITYSDK_OFFSET(0xCE61940)
#define OBHFHIMMBLM_EGLKDKFFLBN_OFFSET UNITYSDK_OFFSET(0xCE61C50)
#define OBHFHIMMBLM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCE61DC0)
#define OBHFHIMMBLM_BENNOFCJKPH_OFFSET UNITYSDK_OFFSET(0xCE61F70)
#define OBHFHIMMBLM_FNAKHGBPHLE_OFFSET UNITYSDK_OFFSET(0xCE62170)
#define OBHFHIMMBLM_BCAOPBJBDMB_OFFSET UNITYSDK_OFFSET(0xCE62260)
#define OBHFHIMMBLM_FAPBFOGHOEG_OFFSET UNITYSDK_OFFSET(0xCE623A0)
#define OBHFHIMMBLM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE624E0)
#define OBHFHIMMBLM_AMOAPEHHGKM_OFFSET UNITYSDK_OFFSET(0xCE62010)
#define OBHFHIMMBLM_LBMPNDOEPDL_OFFSET UNITYSDK_OFFSET(0xCE62530)

namespace offsets {
struct OBHFHIMMBLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59826u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x10u;
    static constexpr ::std::size_t kField_IDGNBNECPDP = 0x18u;
    static constexpr ::std::size_t kField_KHOMDENEOAE = 0x20u;
    static constexpr ::std::size_t kField_MGLCBBJLHPO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE61880u;
    static constexpr ::std::uintptr_t kRva_PLNCKDADELF = 0xCE61940u;
    static constexpr ::std::uintptr_t kRva_EGLKDKFFLBN = 0xCE61C50u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCE61DC0u;
    static constexpr ::std::uintptr_t kRva_BENNOFCJKPH = 0xCE61F70u;
    static constexpr ::std::uintptr_t kRva_FNAKHGBPHLE = 0xCE62170u;
    static constexpr ::std::uintptr_t kRva_BCAOPBJBDMB = 0xCE62260u;
    static constexpr ::std::uintptr_t kRva_FAPBFOGHOEG = 0xCE623A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCE624E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_AMOAPEHHGKM = 0xCE62010u;
    static constexpr ::std::uintptr_t kRva_LBMPNDOEPDL = 0xCE62530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBHFHIMMBLM_TypeDefinitionIndex = 59826u;
#pragma pack(push, 1)
class OBHFHIMMBLM : public ::Il2CppObject {
public:
    using DNPCEDFDILA = ::OBHFHIMMBLM__DNPCEDFDILA;
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::Int32>* IDGNBNECPDP; // 0x18
    ::Il2CppList<::OBHFHIMMBLM__DNPCEDFDILA*>* KHOMDENEOAE; // 0x20
    ::System::Boolean MGLCBBJLHPO; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE61880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLNCKDADELF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PLNCKDADELF { static constexpr ::std::uintptr_t rva = 0xCE61940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLNCKDADELF"; using Fn = Fn_PLNCKDADELF; };
    ::System::Void PLNCKDADELF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_PLNCKDADELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_PLNCKDADELF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGLKDKFFLBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGLKDKFFLBN { static constexpr ::std::uintptr_t rva = 0xCE61C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGLKDKFFLBN"; using Fn = Fn_EGLKDKFFLBN; };
    ::System::Void EGLKDKFFLBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_EGLKDKFFLBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_EGLKDKFFLBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCE61DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BENNOFCJKPH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BENNOFCJKPH { static constexpr ::std::uintptr_t rva = 0xCE61F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BENNOFCJKPH"; using Fn = Fn_BENNOFCJKPH; };
    ::System::Void BENNOFCJKPH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_BENNOFCJKPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_BENNOFCJKPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNAKHGBPHLE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FNAKHGBPHLE { static constexpr ::std::uintptr_t rva = 0xCE62170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNAKHGBPHLE"; using Fn = Fn_FNAKHGBPHLE; };
    ::System::Void FNAKHGBPHLE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_FNAKHGBPHLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_FNAKHGBPHLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCAOPBJBDMB = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_BCAOPBJBDMB { static constexpr ::std::uintptr_t rva = 0xCE62260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCAOPBJBDMB"; using Fn = Fn_BCAOPBJBDMB; };
    ::System::Void BCAOPBJBDMB(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_BCAOPBJBDMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_BCAOPBJBDMB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FAPBFOGHOEG = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_FAPBFOGHOEG { static constexpr ::std::uintptr_t rva = 0xCE623A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAPBFOGHOEG"; using Fn = Fn_FAPBFOGHOEG; };
    ::System::Void FAPBFOGHOEG(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_FAPBFOGHOEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_FAPBFOGHOEG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCE624E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AMOAPEHHGKM = ::OBHFHIMMBLM__DNPCEDFDILA* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AMOAPEHHGKM { static constexpr ::std::uintptr_t rva = 0xCE62010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMOAPEHHGKM"; using Fn = Fn_AMOAPEHHGKM; };
    ::OBHFHIMMBLM__DNPCEDFDILA* AMOAPEHHGKM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_AMOAPEHHGKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBHFHIMMBLM__DNPCEDFDILA* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_AMOAPEHHGKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBMPNDOEPDL = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LBMPNDOEPDL { static constexpr ::std::uintptr_t rva = 0xCE62530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBMPNDOEPDL"; using Fn = Fn_LBMPNDOEPDL; };
    ::System::Int32 LBMPNDOEPDL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBHFHIMMBLM_LBMPNDOEPDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBHFHIMMBLM_LBMPNDOEPDL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBHFHIMMBLM) == 0x30, "OBHFHIMMBLM size mismatch");
static_assert(offsetof(OBHFHIMMBLM, ICHEDAEHEBG) == 0x10, "OBHFHIMMBLM.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(OBHFHIMMBLM, IDGNBNECPDP) == 0x18, "OBHFHIMMBLM.IDGNBNECPDP offset mismatch");
static_assert(offsetof(OBHFHIMMBLM, KHOMDENEOAE) == 0x20, "OBHFHIMMBLM.KHOMDENEOAE offset mismatch");
static_assert(offsetof(OBHFHIMMBLM, MGLCBBJLHPO) == 0x28, "OBHFHIMMBLM.MGLCBBJLHPO offset mismatch");
UNITYSDK_DIAG_POP
