#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bb/BBGNOBLIAGL.h"

#define ALHIEAKIBKI_CTOR_OFFSET UNITYSDK_OFFSET(0x16D4DDA0)
#define ALHIEAKIBKI_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x16D4DDB0)
#define ALHIEAKIBKI_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16D4E460)
#define ALHIEAKIBKI_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x16D4F0F0)
#define ALHIEAKIBKI_CFDLOJLBKFG_OFFSET UNITYSDK_OFFSET(0x16D4E5C0)
#define ALHIEAKIBKI_NFNECIHEOAF_OFFSET UNITYSDK_OFFSET(0x16D4F160)
#define ALHIEAKIBKI_PMMBKACIHNN_OFFSET UNITYSDK_OFFSET(0x16D4F300)
#define ALHIEAKIBKI_BEDPONKKHNC_OFFSET UNITYSDK_OFFSET(0x16D4EC80)
#define ALHIEAKIBKI_LMDAFHDCFGF_OFFSET UNITYSDK_OFFSET(0x16D4E750)
#define ALHIEAKIBKI_GEJGNPLMLAM_OFFSET UNITYSDK_OFFSET(0x16D50130)
#define ALHIEAKIBKI_IFPFHPEFKCF_OFFSET UNITYSDK_OFFSET(0x16D4E0F0)
#define ALHIEAKIBKI_FNHOOMOJJJO_OFFSET UNITYSDK_OFFSET(0x16D502E0)
#define ALHIEAKIBKI_JPKFDMCIJNF_OFFSET UNITYSDK_OFFSET(0x16D4F480)

namespace offsets {
struct ALHIEAKIBKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80521u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLOILGDKLJO = 0x20u;
    static constexpr ::std::size_t kField_LBILNHLMOEH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D4DDA0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x16D4DDB0u;
    static constexpr int kSlot_Initialize = 8;
    static constexpr ::std::uintptr_t kRva_Execute = 0x16D4E460u;
    static constexpr int kSlot_Execute = 9;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x16D4F0F0u;
    static constexpr int kSlot_TearDown = 7;
    static constexpr ::std::uintptr_t kRva_CFDLOJLBKFG = 0x16D4E5C0u;
    static constexpr ::std::uintptr_t kRva_NFNECIHEOAF = 0x16D4F160u;
    static constexpr ::std::uintptr_t kRva_PMMBKACIHNN = 0x16D4F300u;
    static constexpr ::std::uintptr_t kRva_BEDPONKKHNC = 0x16D4EC80u;
    static constexpr ::std::uintptr_t kRva_LMDAFHDCFGF = 0x16D4E750u;
    static constexpr ::std::uintptr_t kRva_GEJGNPLMLAM = 0x16D50130u;
    static constexpr ::std::uintptr_t kRva_IFPFHPEFKCF = 0x16D4E0F0u;
    static constexpr ::std::uintptr_t kRva_FNHOOMOJJJO = 0x16D502E0u;
    static constexpr ::std::uintptr_t kRva_JPKFDMCIJNF = 0x16D4F480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALHIEAKIBKI_TypeDefinitionIndex = 80521u;
#pragma pack(push, 1)
class ALHIEAKIBKI : public ::BBGNOBLIAGL {
public:
    using LONGNFOHAKK = ::ALHIEAKIBKI__LONGNFOHAKK;
    using u_u_c = ::ALHIEAKIBKI__u_u_c;
    ::Il2CppObject* FLOILGDKLJO; // 0x20
    ::System::Boolean LBILNHLMOEH; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D4DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALHIEAKIBKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALHIEAKIBKI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x16D4DDB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALHIEAKIBKI_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALHIEAKIBKI_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x16D4E460u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALHIEAKIBKI_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALHIEAKIBKI_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x16D4F0F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALHIEAKIBKI_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALHIEAKIBKI_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CFDLOJLBKFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFDLOJLBKFG { static constexpr ::std::uintptr_t rva = 0x16D4E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFDLOJLBKFG"; using Fn = Fn_CFDLOJLBKFG; };
    ::System::Void CFDLOJLBKFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALHIEAKIBKI_CFDLOJLBKFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALHIEAKIBKI_CFDLOJLBKFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFNECIHEOAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFNECIHEOAF { static constexpr ::std::uintptr_t rva = 0x16D4F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFNECIHEOAF"; using Fn = Fn_NFNECIHEOAF; };
    ::System::Void NFNECIHEOAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALHIEAKIBKI_NFNECIHEOAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALHIEAKIBKI_NFNECIHEOAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMMBKACIHNN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMMBKACIHNN { static constexpr ::std::uintptr_t rva = 0x16D4F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMMBKACIHNN"; using Fn = Fn_PMMBKACIHNN; };
    ::System::Void PMMBKACIHNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALHIEAKIBKI_PMMBKACIHNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALHIEAKIBKI_PMMBKACIHNN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEDPONKKHNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEDPONKKHNC { static constexpr ::std::uintptr_t rva = 0x16D4EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEDPONKKHNC"; using Fn = Fn_BEDPONKKHNC; };
    ::System::Void BEDPONKKHNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALHIEAKIBKI_BEDPONKKHNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALHIEAKIBKI_BEDPONKKHNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMDAFHDCFGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMDAFHDCFGF { static constexpr ::std::uintptr_t rva = 0x16D4E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMDAFHDCFGF"; using Fn = Fn_LMDAFHDCFGF; };
    ::System::Void LMDAFHDCFGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALHIEAKIBKI_LMDAFHDCFGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALHIEAKIBKI_LMDAFHDCFGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GEJGNPLMLAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEJGNPLMLAM { static constexpr ::std::uintptr_t rva = 0x16D50130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEJGNPLMLAM"; using Fn = Fn_GEJGNPLMLAM; };
    ::System::Void GEJGNPLMLAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALHIEAKIBKI_GEJGNPLMLAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALHIEAKIBKI_GEJGNPLMLAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFPFHPEFKCF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IFPFHPEFKCF { static constexpr ::std::uintptr_t rva = 0x16D4E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFPFHPEFKCF"; using Fn = Fn_IFPFHPEFKCF; };
    ::System::Void IFPFHPEFKCF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALHIEAKIBKI_IFPFHPEFKCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALHIEAKIBKI_IFPFHPEFKCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNHOOMOJJJO = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_FNHOOMOJJJO { static constexpr ::std::uintptr_t rva = 0x16D502E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNHOOMOJJJO"; using Fn = Fn_FNHOOMOJJJO; };
    ::System::Void FNHOOMOJJJO(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALHIEAKIBKI_FNHOOMOJJJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALHIEAKIBKI_FNHOOMOJJJO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JPKFDMCIJNF = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Single, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_JPKFDMCIJNF { static constexpr ::std::uintptr_t rva = 0x16D4F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPKFDMCIJNF"; using Fn = Fn_JPKFDMCIJNF; };
    ::System::Void JPKFDMCIJNF(::HIOEAKHGILF* a1, ::System::Single a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALHIEAKIBKI_JPKFDMCIJNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::System::Single, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALHIEAKIBKI_JPKFDMCIJNF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALHIEAKIBKI) == 0x30, "ALHIEAKIBKI size mismatch");
static_assert(offsetof(ALHIEAKIBKI, FLOILGDKLJO) == 0x20, "ALHIEAKIBKI.FLOILGDKLJO offset mismatch");
static_assert(offsetof(ALHIEAKIBKI, LBILNHLMOEH) == 0x28, "ALHIEAKIBKI.LBILNHLMOEH offset mismatch");
UNITYSDK_DIAG_POP
