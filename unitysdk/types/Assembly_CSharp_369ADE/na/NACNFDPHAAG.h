#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ck/CKHDLEHPOGJ.h"

#define NACNFDPHAAG_CTOR_OFFSET UNITYSDK_OFFSET(0xCAB79D0)
#define NACNFDPHAAG_BPMPHNLFMFM_OFFSET UNITYSDK_OFFSET(0xCAB76F0)
#define NACNFDPHAAG_AFCPODEKOBG_OFFSET UNITYSDK_OFFSET(0xCAB7760)

namespace offsets {
struct NACNFDPHAAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68147u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKABOPCBGNJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAB79D0u;
    static constexpr ::std::uintptr_t kRva_BPMPHNLFMFM = 0xCAB76F0u;
    static constexpr int kSlot_BPMPHNLFMFM = 4;
    static constexpr ::std::uintptr_t kRva_AFCPODEKOBG = 0xCAB7760u;
    static constexpr int kSlot_AFCPODEKOBG = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NACNFDPHAAG_TypeDefinitionIndex = 68147u;
#pragma pack(push, 1)
class NACNFDPHAAG : public ::CKHDLEHPOGJ {
public:
    using u_u_c_u_DisplayClass3_0 = ::NACNFDPHAAG__u_u_c_u_DisplayClass3_0;
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* NKABOPCBGNJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAB79D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACNFDPHAAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACNFDPHAAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPMPHNLFMFM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BPMPHNLFMFM { static constexpr ::std::uintptr_t rva = 0xCAB76F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPMPHNLFMFM"; using Fn = Fn_BPMPHNLFMFM; };
    ::System::String* BPMPHNLFMFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACNFDPHAAG_BPMPHNLFMFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACNFDPHAAG_BPMPHNLFMFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_BPMPHNLFMFM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AFCPODEKOBG = ::System::String* (*)(void*, ::RPG::Client::GridFightGameSession*, const ::MethodInfo*);
    struct Hook_AFCPODEKOBG { static constexpr ::std::uintptr_t rva = 0xCAB7760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AFCPODEKOBG"; using Fn = Fn_AFCPODEKOBG; };
    ::System::String* AFCPODEKOBG(::RPG::Client::GridFightGameSession* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACNFDPHAAG_AFCPODEKOBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::GridFightGameSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACNFDPHAAG_AFCPODEKOBG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_AFCPODEKOBG(::RPG::Client::GridFightGameSession* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NACNFDPHAAG) == 0x18, "NACNFDPHAAG size mismatch");
static_assert(offsetof(NACNFDPHAAG, NKABOPCBGNJ) == 0x10, "NACNFDPHAAG.NKABOPCBGNJ offset mismatch");
UNITYSDK_DIAG_POP
