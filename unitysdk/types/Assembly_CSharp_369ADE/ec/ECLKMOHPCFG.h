#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECLKMOHPCFG_CTOR_OFFSET UNITYSDK_OFFSET(0x15232140)
#define ECLKMOHPCFG_KDPCHKAGJMK_OFFSET UNITYSDK_OFFSET(0x15230550)
#define ECLKMOHPCFG_PIOPEMFJNHL_OFFSET UNITYSDK_OFFSET(0x15231450)
#define ECLKMOHPCFG_NODLNKDLMBE_OFFSET UNITYSDK_OFFSET(0x15231A50)
#define ECLKMOHPCFG_NDACGLLAJMB_OFFSET UNITYSDK_OFFSET(0x152305D0)
#define ECLKMOHPCFG_JFNDBMOCMLN_OFFSET UNITYSDK_OFFSET(0x15230B10)
#define ECLKMOHPCFG_FLHFLGEJEDG_OFFSET UNITYSDK_OFFSET(0x15230E60)
#define ECLKMOHPCFG_BECDIFFCNPC_OFFSET UNITYSDK_OFFSET(0x152310B0)

namespace offsets {
struct ECLKMOHPCFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87657u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15232140u;
    static constexpr ::std::uintptr_t kRva_KDPCHKAGJMK = 0x15230550u;
    static constexpr int kSlot_KDPCHKAGJMK = 4;
    static constexpr ::std::uintptr_t kRva_PIOPEMFJNHL = 0x15231450u;
    static constexpr ::std::uintptr_t kRva_NODLNKDLMBE = 0x15231A50u;
    static constexpr ::std::uintptr_t kRva_NDACGLLAJMB = 0x152305D0u;
    static constexpr ::std::uintptr_t kRva_JFNDBMOCMLN = 0x15230B10u;
    static constexpr ::std::uintptr_t kRva_FLHFLGEJEDG = 0x15230E60u;
    static constexpr ::std::uintptr_t kRva_BECDIFFCNPC = 0x152310B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECLKMOHPCFG_TypeDefinitionIndex = 87657u;
#pragma pack(push, 1)
class ECLKMOHPCFG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15232140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLKMOHPCFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLKMOHPCFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDPCHKAGJMK = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_KDPCHKAGJMK { static constexpr ::std::uintptr_t rva = 0x15230550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KDPCHKAGJMK"; using Fn = Fn_KDPCHKAGJMK; };
    ::System::Void KDPCHKAGJMK(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLKMOHPCFG_KDPCHKAGJMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLKMOHPCFG_KDPCHKAGJMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDPCHKAGJMK(::LBJLBMOOJGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PIOPEMFJNHL = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_PIOPEMFJNHL { static constexpr ::std::uintptr_t rva = 0x15231450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIOPEMFJNHL"; using Fn = Fn_PIOPEMFJNHL; };
    static ::System::Void PIOPEMFJNHL(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLKMOHPCFG_PIOPEMFJNHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLKMOHPCFG_PIOPEMFJNHL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NODLNKDLMBE = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_NODLNKDLMBE { static constexpr ::std::uintptr_t rva = 0x15231A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NODLNKDLMBE"; using Fn = Fn_NODLNKDLMBE; };
    static ::System::Void NODLNKDLMBE(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLKMOHPCFG_NODLNKDLMBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLKMOHPCFG_NODLNKDLMBE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NDACGLLAJMB = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_NDACGLLAJMB { static constexpr ::std::uintptr_t rva = 0x152305D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDACGLLAJMB"; using Fn = Fn_NDACGLLAJMB; };
    static ::System::Void NDACGLLAJMB(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLKMOHPCFG_NDACGLLAJMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLKMOHPCFG_NDACGLLAJMB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JFNDBMOCMLN = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_JFNDBMOCMLN { static constexpr ::std::uintptr_t rva = 0x15230B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFNDBMOCMLN"; using Fn = Fn_JFNDBMOCMLN; };
    static ::System::Void JFNDBMOCMLN(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLKMOHPCFG_JFNDBMOCMLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLKMOHPCFG_JFNDBMOCMLN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FLHFLGEJEDG = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_FLHFLGEJEDG { static constexpr ::std::uintptr_t rva = 0x15230E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHFLGEJEDG"; using Fn = Fn_FLHFLGEJEDG; };
    static ::System::Void FLHFLGEJEDG(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLKMOHPCFG_FLHFLGEJEDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLKMOHPCFG_FLHFLGEJEDG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BECDIFFCNPC = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_BECDIFFCNPC { static constexpr ::std::uintptr_t rva = 0x152310B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BECDIFFCNPC"; using Fn = Fn_BECDIFFCNPC; };
    static ::System::Void BECDIFFCNPC(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECLKMOHPCFG_BECDIFFCNPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECLKMOHPCFG_BECDIFFCNPC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECLKMOHPCFG) == 0x10, "ECLKMOHPCFG size mismatch");
UNITYSDK_DIAG_POP
