#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABLGCPNNDLK_CTOR_OFFSET UNITYSDK_OFFSET(0xBAB4370)
#define ABLGCPNNDLK_GCFIFILAALG_OFFSET UNITYSDK_OFFSET(0xBAB3900)
#define ABLGCPNNDLK_DMALEBOOOLJ_OFFSET UNITYSDK_OFFSET(0xBAB39B0)
#define ABLGCPNNDLK_BOCIGPKKEBL_OFFSET UNITYSDK_OFFSET(0xBAB3B50)
#define ABLGCPNNDLK_GIBCIHJMPLN_OFFSET UNITYSDK_OFFSET(0xBAB3CF0)
#define ABLGCPNNDLK_JFPANKOOGLE_OFFSET UNITYSDK_OFFSET(0xBAB3E90)
#define ABLGCPNNDLK_LDNFLKPEABM_OFFSET UNITYSDK_OFFSET(0xBAB4030)
#define ABLGCPNNDLK_MBDNGNPHDNL_OFFSET UNITYSDK_OFFSET(0xBAB41D0)

namespace offsets {
struct ABLGCPNNDLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76466u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAHJMFDLJPL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAB4370u;
    static constexpr ::std::uintptr_t kRva_GCFIFILAALG = 0xBAB3900u;
    static constexpr int kSlot_GCFIFILAALG = 4;
    static constexpr ::std::uintptr_t kRva_DMALEBOOOLJ = 0xBAB39B0u;
    static constexpr ::std::uintptr_t kRva_BOCIGPKKEBL = 0xBAB3B50u;
    static constexpr ::std::uintptr_t kRva_GIBCIHJMPLN = 0xBAB3CF0u;
    static constexpr ::std::uintptr_t kRva_JFPANKOOGLE = 0xBAB3E90u;
    static constexpr ::std::uintptr_t kRva_LDNFLKPEABM = 0xBAB4030u;
    static constexpr ::std::uintptr_t kRva_MBDNGNPHDNL = 0xBAB41D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABLGCPNNDLK_TypeDefinitionIndex = 76466u;
#pragma pack(push, 1)
class ABLGCPNNDLK : public ::Il2CppObject {
public:
    ::Il2CppList<::HFACHPPOANI*>* LAHJMFDLJPL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAB4370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLGCPNNDLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLGCPNNDLK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GCFIFILAALG = ::System::Void (*)(void*, ::HFACHPPOANI*, const ::MethodInfo*);
    struct Hook_GCFIFILAALG { static constexpr ::std::uintptr_t rva = 0xBAB3900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GCFIFILAALG"; using Fn = Fn_GCFIFILAALG; };
    ::System::Void GCFIFILAALG(::HFACHPPOANI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLGCPNNDLK_GCFIFILAALG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFACHPPOANI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLGCPNNDLK_GCFIFILAALG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GCFIFILAALG(::HFACHPPOANI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DMALEBOOOLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMALEBOOOLJ { static constexpr ::std::uintptr_t rva = 0xBAB39B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMALEBOOOLJ"; using Fn = Fn_DMALEBOOOLJ; };
    ::System::Void DMALEBOOOLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLGCPNNDLK_DMALEBOOOLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLGCPNNDLK_DMALEBOOOLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOCIGPKKEBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOCIGPKKEBL { static constexpr ::std::uintptr_t rva = 0xBAB3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOCIGPKKEBL"; using Fn = Fn_BOCIGPKKEBL; };
    ::System::Void BOCIGPKKEBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLGCPNNDLK_BOCIGPKKEBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLGCPNNDLK_BOCIGPKKEBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIBCIHJMPLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GIBCIHJMPLN { static constexpr ::std::uintptr_t rva = 0xBAB3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIBCIHJMPLN"; using Fn = Fn_GIBCIHJMPLN; };
    ::System::Void GIBCIHJMPLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLGCPNNDLK_GIBCIHJMPLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLGCPNNDLK_GIBCIHJMPLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFPANKOOGLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFPANKOOGLE { static constexpr ::std::uintptr_t rva = 0xBAB3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFPANKOOGLE"; using Fn = Fn_JFPANKOOGLE; };
    ::System::Void JFPANKOOGLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLGCPNNDLK_JFPANKOOGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLGCPNNDLK_JFPANKOOGLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDNFLKPEABM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDNFLKPEABM { static constexpr ::std::uintptr_t rva = 0xBAB4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDNFLKPEABM"; using Fn = Fn_LDNFLKPEABM; };
    ::System::Void LDNFLKPEABM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLGCPNNDLK_LDNFLKPEABM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLGCPNNDLK_LDNFLKPEABM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBDNGNPHDNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBDNGNPHDNL { static constexpr ::std::uintptr_t rva = 0xBAB41D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBDNGNPHDNL"; using Fn = Fn_MBDNGNPHDNL; };
    ::System::Void MBDNGNPHDNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLGCPNNDLK_MBDNGNPHDNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLGCPNNDLK_MBDNGNPHDNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABLGCPNNDLK) == 0x18, "ABLGCPNNDLK size mismatch");
static_assert(offsetof(ABLGCPNNDLK, LAHJMFDLJPL) == 0x10, "ABLGCPNNDLK.LAHJMFDLJPL offset mismatch");
UNITYSDK_DIAG_POP
