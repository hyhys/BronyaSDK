#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/rv/RVOAgentParam.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CDCHPEIGKAI_CTOR_OFFSET UNITYSDK_OFFSET(0xDAE5A80)
#define CDCHPEIGKAI_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xDAE5A90)
#define CDCHPEIGKAI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDAE5B50)
#define CDCHPEIGKAI_BLONDMJIKOE_OFFSET UNITYSDK_OFFSET(0xDAE5BB0)
#define CDCHPEIGKAI_EOHALFLBDFO_OFFSET UNITYSDK_OFFSET(0xDAE5C90)
#define CDCHPEIGKAI_EOHALFLBDFO_OFFSET_2 UNITYSDK_OFFSET(0xDAE5DD0)
#define CDCHPEIGKAI_EBHOCFHDAFE_OFFSET UNITYSDK_OFFSET(0xDAE5F20)
#define CDCHPEIGKAI_ONEGABCDHGK_OFFSET UNITYSDK_OFFSET(0xDAE5F80)
#define CDCHPEIGKAI_BPHEALGCHOD_OFFSET UNITYSDK_OFFSET(0xDAE60B0)
#define CDCHPEIGKAI_DNOGHHHPNOB_OFFSET UNITYSDK_OFFSET(0xDAE6140)
#define CDCHPEIGKAI_AAJMPKHBLJO_OFFSET UNITYSDK_OFFSET(0xDAE61D0)
#define CDCHPEIGKAI_GDIJLOICNCO_OFFSET UNITYSDK_OFFSET(0xDAE6220)
#define CDCHPEIGKAI_DHMJKGMKNNB_OFFSET UNITYSDK_OFFSET(0xDAE62B0)

namespace offsets {
struct CDCHPEIGKAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80095u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KADDOOPCKNF = 0x10u;
    static constexpr ::std::size_t kField_LAMEGDLPPLM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAE5A80u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xDAE5A90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDAE5B50u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BLONDMJIKOE = 0xDAE5BB0u;
    static constexpr ::std::uintptr_t kRva_EOHALFLBDFO = 0xDAE5C90u;
    static constexpr ::std::uintptr_t kRva_EOHALFLBDFO_2 = 0xDAE5DD0u;
    static constexpr ::std::uintptr_t kRva_EBHOCFHDAFE = 0xDAE5F20u;
    static constexpr ::std::uintptr_t kRva_ONEGABCDHGK = 0xDAE5F80u;
    static constexpr ::std::uintptr_t kRva_BPHEALGCHOD = 0xDAE60B0u;
    static constexpr ::std::uintptr_t kRva_DNOGHHHPNOB = 0xDAE6140u;
    static constexpr ::std::uintptr_t kRva_AAJMPKHBLJO = 0xDAE61D0u;
    static constexpr ::std::uintptr_t kRva_GDIJLOICNCO = 0xDAE6220u;
    static constexpr ::std::uintptr_t kRva_DHMJKGMKNNB = 0xDAE62B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDCHPEIGKAI_TypeDefinitionIndex = 80095u;
#pragma pack(push, 1)
class CDCHPEIGKAI : public ::Il2CppObject {
public:
    ::UnityEngine::AI::RVOSimulator* KADDOOPCKNF; // 0x10
    ::RVO::RVOAgentParam LAMEGDLPPLM; // 0x18
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAE5A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCHPEIGKAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCHPEIGKAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xDAE5A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCHPEIGKAI_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCHPEIGKAI_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDAE5B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCHPEIGKAI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCHPEIGKAI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BLONDMJIKOE = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BLONDMJIKOE { static constexpr ::std::uintptr_t rva = 0xDAE5BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLONDMJIKOE"; using Fn = Fn_BLONDMJIKOE; };
    ::System::Void BLONDMJIKOE(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCHPEIGKAI_BLONDMJIKOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCHPEIGKAI_BLONDMJIKOE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EOHALFLBDFO = ::UnityEngine::AI::RVOAgent* (*)(void*, const ::MethodInfo*);
    struct Hook_EOHALFLBDFO { static constexpr ::std::uintptr_t rva = 0xDAE5C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOHALFLBDFO"; using Fn = Fn_EOHALFLBDFO; };
    ::UnityEngine::AI::RVOAgent* EOHALFLBDFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCHPEIGKAI_EOHALFLBDFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::RVOAgent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCHPEIGKAI_EOHALFLBDFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOHALFLBDFO_2 = ::UnityEngine::AI::RVOAgent* (*)(void*, ::RVO::RVOAgentParam*, const ::MethodInfo*);
    struct Hook_EOHALFLBDFO_2 { static constexpr ::std::uintptr_t rva = 0xDAE5DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOHALFLBDFO"; using Fn = Fn_EOHALFLBDFO_2; };
    ::UnityEngine::AI::RVOAgent* EOHALFLBDFO_2(::RVO::RVOAgentParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCHPEIGKAI_EOHALFLBDFO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::RVOAgent* (*)(void*, ::RVO::RVOAgentParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCHPEIGKAI_EOHALFLBDFO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBHOCFHDAFE = ::System::Void (*)(void*, ::UnityEngine::AI::RVOAgent*, const ::MethodInfo*);
    struct Hook_EBHOCFHDAFE { static constexpr ::std::uintptr_t rva = 0xDAE5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBHOCFHDAFE"; using Fn = Fn_EBHOCFHDAFE; };
    ::System::Void EBHOCFHDAFE(::UnityEngine::AI::RVOAgent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCHPEIGKAI_EBHOCFHDAFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::RVOAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCHPEIGKAI_EBHOCFHDAFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONEGABCDHGK = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ONEGABCDHGK { static constexpr ::std::uintptr_t rva = 0xDAE5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONEGABCDHGK"; using Fn = Fn_ONEGABCDHGK; };
    ::System::Void ONEGABCDHGK(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCHPEIGKAI_ONEGABCDHGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCHPEIGKAI_ONEGABCDHGK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPHEALGCHOD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BPHEALGCHOD { static constexpr ::std::uintptr_t rva = 0xDAE60B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPHEALGCHOD"; using Fn = Fn_BPHEALGCHOD; };
    ::System::Void BPHEALGCHOD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCHPEIGKAI_BPHEALGCHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCHPEIGKAI_BPHEALGCHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNOGHHHPNOB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DNOGHHHPNOB { static constexpr ::std::uintptr_t rva = 0xDAE6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNOGHHHPNOB"; using Fn = Fn_DNOGHHHPNOB; };
    ::System::Void DNOGHHHPNOB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCHPEIGKAI_DNOGHHHPNOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCHPEIGKAI_DNOGHHHPNOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAJMPKHBLJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAJMPKHBLJO { static constexpr ::std::uintptr_t rva = 0xDAE61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJMPKHBLJO"; using Fn = Fn_AAJMPKHBLJO; };
    ::System::Void AAJMPKHBLJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCHPEIGKAI_AAJMPKHBLJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCHPEIGKAI_AAJMPKHBLJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GDIJLOICNCO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GDIJLOICNCO { static constexpr ::std::uintptr_t rva = 0xDAE6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDIJLOICNCO"; using Fn = Fn_GDIJLOICNCO; };
    ::System::Void GDIJLOICNCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCHPEIGKAI_GDIJLOICNCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCHPEIGKAI_GDIJLOICNCO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHMJKGMKNNB = ::RVO::RVOAgentParam (*)(void*, const ::MethodInfo*);
    struct Hook_DHMJKGMKNNB { static constexpr ::std::uintptr_t rva = 0xDAE62B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHMJKGMKNNB"; using Fn = Fn_DHMJKGMKNNB; };
    ::RVO::RVOAgentParam DHMJKGMKNNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCHPEIGKAI_DHMJKGMKNNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RVO::RVOAgentParam (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCHPEIGKAI_DHMJKGMKNNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDCHPEIGKAI) == 0x48, "CDCHPEIGKAI size mismatch");
static_assert(offsetof(CDCHPEIGKAI, KADDOOPCKNF) == 0x10, "CDCHPEIGKAI.KADDOOPCKNF offset mismatch");
static_assert(offsetof(CDCHPEIGKAI, LAMEGDLPPLM) == 0x18, "CDCHPEIGKAI.LAMEGDLPPLM offset mismatch");
UNITYSDK_DIAG_POP
