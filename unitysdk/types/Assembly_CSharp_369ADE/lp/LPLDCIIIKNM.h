#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPLDCIIIKNM_CTOR_OFFSET UNITYSDK_OFFSET(0xC7F3490)
#define LPLDCIIIKNM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7F34C0)
#define LPLDCIIIKNM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC7F3580)
#define LPLDCIIIKNM_AEPKEDIGHFL_OFFSET UNITYSDK_OFFSET(0xC7F3D90)
#define LPLDCIIIKNM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC7F40D0)
#define LPLDCIIIKNM_PFEODCIJKPH_OFFSET UNITYSDK_OFFSET(0xC7F4120)
#define LPLDCIIIKNM_LLDKMAMCNIA_OFFSET UNITYSDK_OFFSET(0xC7F41F0)

namespace offsets {
struct LPLDCIIIKNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55140u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJMEBCMNPMK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7F3490u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7F34C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC7F3580u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AEPKEDIGHFL = 0xC7F3D90u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC7F40D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_PFEODCIJKPH = 0xC7F4120u;
    static constexpr ::std::uintptr_t kRva_LLDKMAMCNIA = 0xC7F41F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPLDCIIIKNM_TypeDefinitionIndex = 55140u;
#pragma pack(push, 1)
class LPLDCIIIKNM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::BubbleTalkConfig* GJMEBCMNPMK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FHDGGEBJGCO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7F3490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::FHDGGEBJGCO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPLDCIIIKNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::FHDGGEBJGCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPLDCIIIKNM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7F34C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPLDCIIIKNM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPLDCIIIKNM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC7F3580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPLDCIIIKNM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPLDCIIIKNM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AEPKEDIGHFL = ::System::Void (*)(void*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook_AEPKEDIGHFL { static constexpr ::std::uintptr_t rva = 0xC7F3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEPKEDIGHFL"; using Fn = Fn_AEPKEDIGHFL; };
    ::System::Void AEPKEDIGHFL(::PEEDLCHFAFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPLDCIIIKNM_AEPKEDIGHFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPLDCIIIKNM_AEPKEDIGHFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC7F40D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPLDCIIIKNM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPLDCIIIKNM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PFEODCIJKPH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PFEODCIJKPH { static constexpr ::std::uintptr_t rva = 0xC7F4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFEODCIJKPH"; using Fn = Fn_PFEODCIJKPH; };
    ::System::Void PFEODCIJKPH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPLDCIIIKNM_PFEODCIJKPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPLDCIIIKNM_PFEODCIJKPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLDKMAMCNIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLDKMAMCNIA { static constexpr ::std::uintptr_t rva = 0xC7F41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLDKMAMCNIA"; using Fn = Fn_LLDKMAMCNIA; };
    ::System::Void LLDKMAMCNIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPLDCIIIKNM_LLDKMAMCNIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPLDCIIIKNM_LLDKMAMCNIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPLDCIIIKNM) == 0x30, "LPLDCIIIKNM size mismatch");
static_assert(offsetof(LPLDCIIIKNM, GJMEBCMNPMK) == 0x28, "LPLDCIIIKNM.GJMEBCMNPMK offset mismatch");
UNITYSDK_DIAG_POP
