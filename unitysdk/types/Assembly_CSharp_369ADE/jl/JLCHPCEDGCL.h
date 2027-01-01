#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLCHPCEDGCL_CTOR_OFFSET UNITYSDK_OFFSET(0xC14E360)
#define JLCHPCEDGCL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC14E370)
#define JLCHPCEDGCL_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC14E3B0)
#define JLCHPCEDGCL_HJHENECMDAI_OFFSET UNITYSDK_OFFSET(0xC14E5F0)
#define JLCHPCEDGCL_PNIPHOJJLFP_OFFSET UNITYSDK_OFFSET(0xC14E970)
#define JLCHPCEDGCL_CKFMOEMPHOF_OFFSET UNITYSDK_OFFSET(0xC14EB10)
#define JLCHPCEDGCL_OJNDJCPENBM_OFFSET UNITYSDK_OFFSET(0xC14E700)
#define JLCHPCEDGCL_NPDIJPHJGPF_OFFSET UNITYSDK_OFFSET(0xC14E400)
#define JLCHPCEDGCL_HFHAHMDHKEP_OFFSET UNITYSDK_OFFSET(0xC14E8B0)

namespace offsets {
struct JLCHPCEDGCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79049u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGPBBEOEPCB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC14E360u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC14E370u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC14E3B0u;
    static constexpr ::std::uintptr_t kRva_HJHENECMDAI = 0xC14E5F0u;
    static constexpr ::std::uintptr_t kRva_PNIPHOJJLFP = 0xC14E970u;
    static constexpr ::std::uintptr_t kRva_CKFMOEMPHOF = 0xC14EB10u;
    static constexpr ::std::uintptr_t kRva_OJNDJCPENBM = 0xC14E700u;
    static constexpr ::std::uintptr_t kRva_NPDIJPHJGPF = 0xC14E400u;
    static constexpr ::std::uintptr_t kRva_HFHAHMDHKEP = 0xC14E8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLCHPCEDGCL_TypeDefinitionIndex = 79049u;
#pragma pack(push, 1)
class JLCHPCEDGCL : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::JLCHPCEDGCL__u_u_c_u_DisplayClass3_0;
    ::RPG::GameCore::GameEntity* GGPBBEOEPCB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC14E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCHPCEDGCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCHPCEDGCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC14E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCHPCEDGCL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCHPCEDGCL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC14E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCHPCEDGCL_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCHPCEDGCL_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJHENECMDAI = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_HJHENECMDAI { static constexpr ::std::uintptr_t rva = 0xC14E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJHENECMDAI"; using Fn = Fn_HJHENECMDAI; };
    ::System::Void HJHENECMDAI(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCHPCEDGCL_HJHENECMDAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCHPCEDGCL_HJHENECMDAI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PNIPHOJJLFP = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_PNIPHOJJLFP { static constexpr ::std::uintptr_t rva = 0xC14E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNIPHOJJLFP"; using Fn = Fn_PNIPHOJJLFP; };
    ::System::Void PNIPHOJJLFP(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCHPCEDGCL_PNIPHOJJLFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCHPCEDGCL_PNIPHOJJLFP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CKFMOEMPHOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKFMOEMPHOF { static constexpr ::std::uintptr_t rva = 0xC14EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKFMOEMPHOF"; using Fn = Fn_CKFMOEMPHOF; };
    ::System::Void CKFMOEMPHOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCHPCEDGCL_CKFMOEMPHOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCHPCEDGCL_CKFMOEMPHOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNDJCPENBM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OJNDJCPENBM { static constexpr ::std::uintptr_t rva = 0xC14E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNDJCPENBM"; using Fn = Fn_OJNDJCPENBM; };
    ::System::Void OJNDJCPENBM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCHPCEDGCL_OJNDJCPENBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCHPCEDGCL_OJNDJCPENBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPDIJPHJGPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPDIJPHJGPF { static constexpr ::std::uintptr_t rva = 0xC14E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPDIJPHJGPF"; using Fn = Fn_NPDIJPHJGPF; };
    ::System::Void NPDIJPHJGPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCHPCEDGCL_NPDIJPHJGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCHPCEDGCL_NPDIJPHJGPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFHAHMDHKEP = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_HFHAHMDHKEP { static constexpr ::std::uintptr_t rva = 0xC14E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFHAHMDHKEP"; using Fn = Fn_HFHAHMDHKEP; };
    ::System::Void HFHAHMDHKEP(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLCHPCEDGCL_HFHAHMDHKEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLCHPCEDGCL_HFHAHMDHKEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLCHPCEDGCL) == 0x18, "JLCHPCEDGCL size mismatch");
static_assert(offsetof(JLCHPCEDGCL, GGPBBEOEPCB) == 0x10, "JLCHPCEDGCL.GGPBBEOEPCB offset mismatch");
UNITYSDK_DIAG_POP
