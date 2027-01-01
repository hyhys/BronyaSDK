#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPOAHFJILKN_CTOR_OFFSET UNITYSDK_OFFSET(0x144F1360)
#define DPOAHFJILKN_JCKJPGLFAHO_OFFSET UNITYSDK_OFFSET(0x144F11F0)
#define DPOAHFJILKN_ADD_ONMAYBECHANGED_OFFSET UNITYSDK_OFFSET(0x144F12A0)
#define DPOAHFJILKN_REMOVE_ONMAYBECHANGED_OFFSET UNITYSDK_OFFSET(0x144F1300)
#define DPOAHFJILKN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x144F14E0)
#define DPOAHFJILKN_FHOLDMAHGCL_OFFSET UNITYSDK_OFFSET(0x144F1560)
#define DPOAHFJILKN_FCOOLBDAHPK_OFFSET UNITYSDK_OFFSET(0x144F15C0)
#define DPOAHFJILKN_OCHGACEJDGH_OFFSET UNITYSDK_OFFSET(0x144F1660)
#define DPOAHFJILKN_BIPENBBHNAL_OFFSET UNITYSDK_OFFSET(0x144F1700)
#define DPOAHFJILKN_DGMGMDHPAOC_OFFSET UNITYSDK_OFFSET(0x144F17A0)
#define DPOAHFJILKN_BALEKJINMJL_OFFSET UNITYSDK_OFFSET(0x144F1840)

namespace offsets {
struct DPOAHFJILKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62529u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBBMGEAKHEB = 0x10u;
    static constexpr ::std::size_t kField_OnMaybeChanged = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144F1360u;
    static constexpr ::std::uintptr_t kRva_JCKJPGLFAHO = 0x144F11F0u;
    static constexpr ::std::uintptr_t kRva_add_OnMaybeChanged = 0x144F12A0u;
    static constexpr ::std::uintptr_t kRva_remove_OnMaybeChanged = 0x144F1300u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x144F14E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FHOLDMAHGCL = 0x144F1560u;
    static constexpr ::std::uintptr_t kRva_FCOOLBDAHPK = 0x144F15C0u;
    static constexpr ::std::uintptr_t kRva_OCHGACEJDGH = 0x144F1660u;
    static constexpr ::std::uintptr_t kRva_BIPENBBHNAL = 0x144F1700u;
    static constexpr ::std::uintptr_t kRva_DGMGMDHPAOC = 0x144F17A0u;
    static constexpr ::std::uintptr_t kRva_BALEKJINMJL = 0x144F1840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPOAHFJILKN_TypeDefinitionIndex = 62529u;
#pragma pack(push, 1)
class DPOAHFJILKN : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* BBBMGEAKHEB; // 0x10
    ::System::Action* OnMaybeChanged; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144F1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOAHFJILKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOAHFJILKN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCKJPGLFAHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JCKJPGLFAHO { static constexpr ::std::uintptr_t rva = 0x144F11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCKJPGLFAHO"; using Fn = Fn_JCKJPGLFAHO; };
    ::System::Boolean JCKJPGLFAHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOAHFJILKN_JCKJPGLFAHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOAHFJILKN_JCKJPGLFAHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnMaybeChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnMaybeChanged { static constexpr ::std::uintptr_t rva = 0x144F12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnMaybeChanged"; using Fn = Fn_add_OnMaybeChanged; };
    ::System::Void add_OnMaybeChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOAHFJILKN_ADD_ONMAYBECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOAHFJILKN_ADD_ONMAYBECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnMaybeChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnMaybeChanged { static constexpr ::std::uintptr_t rva = 0x144F1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnMaybeChanged"; using Fn = Fn_remove_OnMaybeChanged; };
    ::System::Void remove_OnMaybeChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOAHFJILKN_REMOVE_ONMAYBECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOAHFJILKN_REMOVE_ONMAYBECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x144F14E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOAHFJILKN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOAHFJILKN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FHOLDMAHGCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHOLDMAHGCL { static constexpr ::std::uintptr_t rva = 0x144F1560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHOLDMAHGCL"; using Fn = Fn_FHOLDMAHGCL; };
    ::System::Void FHOLDMAHGCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOAHFJILKN_FHOLDMAHGCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOAHFJILKN_FHOLDMAHGCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCOOLBDAHPK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FCOOLBDAHPK { static constexpr ::std::uintptr_t rva = 0x144F15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCOOLBDAHPK"; using Fn = Fn_FCOOLBDAHPK; };
    ::System::Void FCOOLBDAHPK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOAHFJILKN_FCOOLBDAHPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOAHFJILKN_FCOOLBDAHPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCHGACEJDGH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OCHGACEJDGH { static constexpr ::std::uintptr_t rva = 0x144F1660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCHGACEJDGH"; using Fn = Fn_OCHGACEJDGH; };
    ::System::Void OCHGACEJDGH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOAHFJILKN_OCHGACEJDGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOAHFJILKN_OCHGACEJDGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIPENBBHNAL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BIPENBBHNAL { static constexpr ::std::uintptr_t rva = 0x144F1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIPENBBHNAL"; using Fn = Fn_BIPENBBHNAL; };
    ::System::Void BIPENBBHNAL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOAHFJILKN_BIPENBBHNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOAHFJILKN_BIPENBBHNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGMGMDHPAOC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DGMGMDHPAOC { static constexpr ::std::uintptr_t rva = 0x144F17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGMGMDHPAOC"; using Fn = Fn_DGMGMDHPAOC; };
    ::System::Void DGMGMDHPAOC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOAHFJILKN_DGMGMDHPAOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOAHFJILKN_DGMGMDHPAOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BALEKJINMJL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BALEKJINMJL { static constexpr ::std::uintptr_t rva = 0x144F1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BALEKJINMJL"; using Fn = Fn_BALEKJINMJL; };
    ::System::Void BALEKJINMJL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPOAHFJILKN_BALEKJINMJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPOAHFJILKN_BALEKJINMJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPOAHFJILKN) == 0x20, "DPOAHFJILKN size mismatch");
static_assert(offsetof(DPOAHFJILKN, BBBMGEAKHEB) == 0x10, "DPOAHFJILKN.BBBMGEAKHEB offset mismatch");
static_assert(offsetof(DPOAHFJILKN, OnMaybeChanged) == 0x18, "DPOAHFJILKN.OnMaybeChanged offset mismatch");
UNITYSDK_DIAG_POP
