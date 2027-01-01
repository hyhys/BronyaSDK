#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BLNHAGFEPKF_CTOR_OFFSET UNITYSDK_OFFSET(0xCAEAE80)
#define BLNHAGFEPKF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCAEAE90)
#define BLNHAGFEPKF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCAEAF60)
#define BLNHAGFEPKF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCAEAF10)
#define BLNHAGFEPKF_TICK_OFFSET UNITYSDK_OFFSET(0xCAEB2B0)
#define BLNHAGFEPKF_ACADOGIIADG_OFFSET UNITYSDK_OFFSET(0xCAEB310)
#define BLNHAGFEPKF_JCHGOGHFMJN_OFFSET UNITYSDK_OFFSET(0xCAEB720)

namespace offsets {
struct BLNHAGFEPKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55367u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAEAE80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCAEAE90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCAEAF60u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCAEAF10u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCAEB2B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_ACADOGIIADG = 0xCAEB310u;
    static constexpr ::std::uintptr_t kRva_JCHGOGHFMJN = 0xCAEB720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLNHAGFEPKF_TypeDefinitionIndex = 55367u;
#pragma pack(push, 1)
class BLNHAGFEPKF : public ::GELIALJDFBL {
public:
    using u_u_c_u_DisplayClass2_0 = ::BLNHAGFEPKF__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass5_0 = ::BLNHAGFEPKF__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::BLNHAGFEPKF__u_u_c_u_DisplayClass6_0;
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::ALGEKGNPOBF* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::ALGEKGNPOBF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAEAE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::ALGEKGNPOBF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNHAGFEPKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::ALGEKGNPOBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNHAGFEPKF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCAEAE90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNHAGFEPKF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNHAGFEPKF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCAEAF60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNHAGFEPKF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNHAGFEPKF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCAEAF10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNHAGFEPKF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNHAGFEPKF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCAEB2B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNHAGFEPKF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNHAGFEPKF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ACADOGIIADG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ACADOGIIADG { static constexpr ::std::uintptr_t rva = 0xCAEB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACADOGIIADG"; using Fn = Fn_ACADOGIIADG; };
    ::System::Void ACADOGIIADG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNHAGFEPKF_ACADOGIIADG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNHAGFEPKF_ACADOGIIADG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCHGOGHFMJN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JCHGOGHFMJN { static constexpr ::std::uintptr_t rva = 0xCAEB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCHGOGHFMJN"; using Fn = Fn_JCHGOGHFMJN; };
    ::System::Void JCHGOGHFMJN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNHAGFEPKF_JCHGOGHFMJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNHAGFEPKF_JCHGOGHFMJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLNHAGFEPKF) == 0x28, "BLNHAGFEPKF size mismatch");
static_assert(offsetof(BLNHAGFEPKF, DDDNLILNMKA) == 0x18, "BLNHAGFEPKF.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BLNHAGFEPKF, OFKGLJOAMLD) == 0x20, "BLNHAGFEPKF.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
