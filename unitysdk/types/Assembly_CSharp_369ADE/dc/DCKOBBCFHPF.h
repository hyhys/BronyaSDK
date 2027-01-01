#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCKOBBCFHPF_CTOR_OFFSET UNITYSDK_OFFSET(0xF86FBE0)
#define DCKOBBCFHPF_ABONECHELAF_OFFSET UNITYSDK_OFFSET(0xF86FDA0)
#define DCKOBBCFHPF_FMHLPILDNEJ_OFFSET UNITYSDK_OFFSET(0xF86FFC0)
#define DCKOBBCFHPF_MKBCONICHED_OFFSET UNITYSDK_OFFSET(0xF8702A0)
#define DCKOBBCFHPF_NGCIAACBNGC_OFFSET UNITYSDK_OFFSET(0xF870980)
#define DCKOBBCFHPF_INLKNGLDCBE_OFFSET UNITYSDK_OFFSET(0xF870D20)
#define DCKOBBCFHPF_HBAOMEBJKGM_OFFSET UNITYSDK_OFFSET(0xF870E80)

namespace offsets {
struct DCKOBBCFHPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63111u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPJCOAJKIGD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF86FBE0u;
    static constexpr ::std::uintptr_t kRva_ABONECHELAF = 0xF86FDA0u;
    static constexpr ::std::uintptr_t kRva_FMHLPILDNEJ = 0xF86FFC0u;
    static constexpr ::std::uintptr_t kRva_MKBCONICHED = 0xF8702A0u;
    static constexpr ::std::uintptr_t kRva_NGCIAACBNGC = 0xF870980u;
    static constexpr ::std::uintptr_t kRva_INLKNGLDCBE = 0xF870D20u;
    static constexpr ::std::uintptr_t kRva_HBAOMEBJKGM = 0xF870E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCKOBBCFHPF_TypeDefinitionIndex = 63111u;
#pragma pack(push, 1)
class DCKOBBCFHPF : public ::Il2CppObject {
public:
    ::System::Text::StringBuilder* DPJCOAJKIGD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF86FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKOBBCFHPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKOBBCFHPF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABONECHELAF = ::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook_ABONECHELAF { static constexpr ::std::uintptr_t rva = 0xF86FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABONECHELAF"; using Fn = Fn_ABONECHELAF; };
    ::System::Void ABONECHELAF(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKOBBCFHPF_ABONECHELAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKOBBCFHPF_ABONECHELAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMHLPILDNEJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FMHLPILDNEJ { static constexpr ::std::uintptr_t rva = 0xF86FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHLPILDNEJ"; using Fn = Fn_FMHLPILDNEJ; };
    ::System::Void FMHLPILDNEJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKOBBCFHPF_FMHLPILDNEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKOBBCFHPF_FMHLPILDNEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKBCONICHED = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MKBCONICHED { static constexpr ::std::uintptr_t rva = 0xF8702A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKBCONICHED"; using Fn = Fn_MKBCONICHED; };
    ::System::String* MKBCONICHED(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKOBBCFHPF_MKBCONICHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKOBBCFHPF_MKBCONICHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGCIAACBNGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGCIAACBNGC { static constexpr ::std::uintptr_t rva = 0xF870980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGCIAACBNGC"; using Fn = Fn_NGCIAACBNGC; };
    ::System::Void NGCIAACBNGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKOBBCFHPF_NGCIAACBNGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKOBBCFHPF_NGCIAACBNGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INLKNGLDCBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INLKNGLDCBE { static constexpr ::std::uintptr_t rva = 0xF870D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INLKNGLDCBE"; using Fn = Fn_INLKNGLDCBE; };
    ::System::Void INLKNGLDCBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKOBBCFHPF_INLKNGLDCBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKOBBCFHPF_INLKNGLDCBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HBAOMEBJKGM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HBAOMEBJKGM { static constexpr ::std::uintptr_t rva = 0xF870E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBAOMEBJKGM"; using Fn = Fn_HBAOMEBJKGM; };
    ::System::String* HBAOMEBJKGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCKOBBCFHPF_HBAOMEBJKGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCKOBBCFHPF_HBAOMEBJKGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCKOBBCFHPF) == 0x18, "DCKOBBCFHPF size mismatch");
static_assert(offsetof(DCKOBBCFHPF, DPJCOAJKIGD) == 0x10, "DCKOBBCFHPF.DPJCOAJKIGD offset mismatch");
UNITYSDK_DIAG_POP
