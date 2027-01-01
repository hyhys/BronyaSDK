#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIGGHLAHFNH_CTOR_OFFSET UNITYSDK_OFFSET(0xC6C4150)
#define LIGGHLAHFNH_LAMMDNDNCCK_OFFSET UNITYSDK_OFFSET(0xC6C3610)
#define LIGGHLAHFNH_EHBNDJGKPNG_OFFSET UNITYSDK_OFFSET(0xC6C3700)
#define LIGGHLAHFNH_IEDMNMGOKCA_OFFSET UNITYSDK_OFFSET(0xC6C37F0)
#define LIGGHLAHFNH_EDFFADOMKLF_OFFSET UNITYSDK_OFFSET(0xC6C38E0)
#define LIGGHLAHFNH_HMGLOLPKOMN_OFFSET UNITYSDK_OFFSET(0xC6C39D0)
#define LIGGHLAHFNH_KBOKIPBLJMO_OFFSET UNITYSDK_OFFSET(0xC6C3AC0)
#define LIGGHLAHFNH_NILAKMDBBGP_OFFSET UNITYSDK_OFFSET(0xC6C3BB0)
#define LIGGHLAHFNH_OOOMNCCPIJL_OFFSET UNITYSDK_OFFSET(0xC6C3CA0)
#define LIGGHLAHFNH_FGOLCNDLFMG_OFFSET UNITYSDK_OFFSET(0xC6C3D90)
#define LIGGHLAHFNH_MKIFOGKFHJB_OFFSET UNITYSDK_OFFSET(0xC6C3E80)
#define LIGGHLAHFNH_LJLBADPJLJH_OFFSET UNITYSDK_OFFSET(0xC6C3F70)
#define LIGGHLAHFNH_AANDIDHJPLA_OFFSET UNITYSDK_OFFSET(0xC6C4060)

namespace offsets {
struct LIGGHLAHFNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64998u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6C4150u;
    static constexpr ::std::uintptr_t kRva_LAMMDNDNCCK = 0xC6C3610u;
    static constexpr ::std::uintptr_t kRva_EHBNDJGKPNG = 0xC6C3700u;
    static constexpr ::std::uintptr_t kRva_IEDMNMGOKCA = 0xC6C37F0u;
    static constexpr ::std::uintptr_t kRva_EDFFADOMKLF = 0xC6C38E0u;
    static constexpr ::std::uintptr_t kRva_HMGLOLPKOMN = 0xC6C39D0u;
    static constexpr ::std::uintptr_t kRva_KBOKIPBLJMO = 0xC6C3AC0u;
    static constexpr ::std::uintptr_t kRva_NILAKMDBBGP = 0xC6C3BB0u;
    static constexpr ::std::uintptr_t kRva_OOOMNCCPIJL = 0xC6C3CA0u;
    static constexpr ::std::uintptr_t kRva_FGOLCNDLFMG = 0xC6C3D90u;
    static constexpr ::std::uintptr_t kRva_MKIFOGKFHJB = 0xC6C3E80u;
    static constexpr ::std::uintptr_t kRva_LJLBADPJLJH = 0xC6C3F70u;
    static constexpr ::std::uintptr_t kRva_AANDIDHJPLA = 0xC6C4060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIGGHLAHFNH_TypeDefinitionIndex = 64998u;
#pragma pack(push, 1)
class LIGGHLAHFNH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6C4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGGHLAHFNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGGHLAHFNH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAMMDNDNCCK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LAMMDNDNCCK { static constexpr ::std::uintptr_t rva = 0xC6C3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAMMDNDNCCK"; using Fn = Fn_LAMMDNDNCCK; };
    ::System::UInt32 LAMMDNDNCCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGGHLAHFNH_LAMMDNDNCCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGGHLAHFNH_LAMMDNDNCCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHBNDJGKPNG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EHBNDJGKPNG { static constexpr ::std::uintptr_t rva = 0xC6C3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHBNDJGKPNG"; using Fn = Fn_EHBNDJGKPNG; };
    ::System::UInt32 EHBNDJGKPNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGGHLAHFNH_EHBNDJGKPNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGGHLAHFNH_EHBNDJGKPNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEDMNMGOKCA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IEDMNMGOKCA { static constexpr ::std::uintptr_t rva = 0xC6C37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEDMNMGOKCA"; using Fn = Fn_IEDMNMGOKCA; };
    ::System::UInt32 IEDMNMGOKCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGGHLAHFNH_IEDMNMGOKCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGGHLAHFNH_IEDMNMGOKCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDFFADOMKLF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EDFFADOMKLF { static constexpr ::std::uintptr_t rva = 0xC6C38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDFFADOMKLF"; using Fn = Fn_EDFFADOMKLF; };
    ::System::UInt32 EDFFADOMKLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGGHLAHFNH_EDFFADOMKLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGGHLAHFNH_EDFFADOMKLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMGLOLPKOMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HMGLOLPKOMN { static constexpr ::std::uintptr_t rva = 0xC6C39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMGLOLPKOMN"; using Fn = Fn_HMGLOLPKOMN; };
    ::System::UInt32 HMGLOLPKOMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGGHLAHFNH_HMGLOLPKOMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGGHLAHFNH_HMGLOLPKOMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KBOKIPBLJMO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KBOKIPBLJMO { static constexpr ::std::uintptr_t rva = 0xC6C3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBOKIPBLJMO"; using Fn = Fn_KBOKIPBLJMO; };
    ::System::UInt32 KBOKIPBLJMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGGHLAHFNH_KBOKIPBLJMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGGHLAHFNH_KBOKIPBLJMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NILAKMDBBGP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NILAKMDBBGP { static constexpr ::std::uintptr_t rva = 0xC6C3BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NILAKMDBBGP"; using Fn = Fn_NILAKMDBBGP; };
    ::System::UInt32 NILAKMDBBGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGGHLAHFNH_NILAKMDBBGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGGHLAHFNH_NILAKMDBBGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OOOMNCCPIJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OOOMNCCPIJL { static constexpr ::std::uintptr_t rva = 0xC6C3CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOOMNCCPIJL"; using Fn = Fn_OOOMNCCPIJL; };
    ::System::UInt32 OOOMNCCPIJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGGHLAHFNH_OOOMNCCPIJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGGHLAHFNH_OOOMNCCPIJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGOLCNDLFMG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FGOLCNDLFMG { static constexpr ::std::uintptr_t rva = 0xC6C3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGOLCNDLFMG"; using Fn = Fn_FGOLCNDLFMG; };
    ::System::UInt32 FGOLCNDLFMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGGHLAHFNH_FGOLCNDLFMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGGHLAHFNH_FGOLCNDLFMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MKIFOGKFHJB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MKIFOGKFHJB { static constexpr ::std::uintptr_t rva = 0xC6C3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKIFOGKFHJB"; using Fn = Fn_MKIFOGKFHJB; };
    ::System::UInt32 MKIFOGKFHJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGGHLAHFNH_MKIFOGKFHJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGGHLAHFNH_MKIFOGKFHJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJLBADPJLJH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LJLBADPJLJH { static constexpr ::std::uintptr_t rva = 0xC6C3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJLBADPJLJH"; using Fn = Fn_LJLBADPJLJH; };
    ::System::UInt32 LJLBADPJLJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGGHLAHFNH_LJLBADPJLJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGGHLAHFNH_LJLBADPJLJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AANDIDHJPLA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AANDIDHJPLA { static constexpr ::std::uintptr_t rva = 0xC6C4060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AANDIDHJPLA"; using Fn = Fn_AANDIDHJPLA; };
    ::System::UInt32 AANDIDHJPLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGGHLAHFNH_AANDIDHJPLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGGHLAHFNH_AANDIDHJPLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIGGHLAHFNH) == 0x10, "LIGGHLAHFNH size mismatch");
UNITYSDK_DIAG_POP
