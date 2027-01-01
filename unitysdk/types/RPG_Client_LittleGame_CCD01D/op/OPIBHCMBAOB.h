#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPIBHCMBAOB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9BE070)
#define OPIBHCMBAOB_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E9BE080)
#define OPIBHCMBAOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E9BE300)
#define OPIBHCMBAOB_DCIFCFLJKJL_OFFSET UNITYSDK_OFFSET(0x1E9BFEB0)
#define OPIBHCMBAOB_KOFIIPKIIMJ_OFFSET UNITYSDK_OFFSET(0x1E9BFA30)
#define OPIBHCMBAOB_JFEDHINONJK_OFFSET UNITYSDK_OFFSET(0x1E9C11B0)
#define OPIBHCMBAOB_PMDMDMHJMCM_OFFSET UNITYSDK_OFFSET(0x1E9BEE00)
#define OPIBHCMBAOB_PEIHJAEIGHK_OFFSET UNITYSDK_OFFSET(0x1E9C0430)
#define OPIBHCMBAOB_CHPAKMGNBEK_OFFSET UNITYSDK_OFFSET(0x1E9C03A0)
#define OPIBHCMBAOB_FLKFNADLKEC_OFFSET UNITYSDK_OFFSET(0x1E9C1120)

namespace offsets {
struct OPIBHCMBAOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44015u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIBIAEBCLDE = 0x10u;
    static constexpr ::std::size_t kField_CKJLAAOFGCC = 0x18u;
    static constexpr ::std::size_t kField_MBKIEFPKECG = 0x20u;
    static constexpr ::std::size_t kField_OGJJMLPDGEL = 0x28u;
    static constexpr ::std::size_t kField_HIJKEBBLLOM = 0x30u;
    static constexpr ::std::size_t kField_BDIOLJKMOFH = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9BE070u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E9BE080u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E9BE300u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_DCIFCFLJKJL = 0x1E9BFEB0u;
    static constexpr ::std::uintptr_t kRva_KOFIIPKIIMJ = 0x1E9BFA30u;
    static constexpr ::std::uintptr_t kRva_JFEDHINONJK = 0x1E9C11B0u;
    static constexpr int kSlot_JFEDHINONJK = 6;
    static constexpr ::std::uintptr_t kRva_PMDMDMHJMCM = 0x1E9BEE00u;
    static constexpr ::std::uintptr_t kRva_PEIHJAEIGHK = 0x1E9C0430u;
    static constexpr ::std::uintptr_t kRva_CHPAKMGNBEK = 0x1E9C03A0u;
    static constexpr ::std::uintptr_t kRva_FLKFNADLKEC = 0x1E9C1120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPIBHCMBAOB_TypeDefinitionIndex = 44015u;
#pragma pack(push, 1)
class OPIBHCMBAOB : public ::Il2CppObject {
public:
    ::KHPOKIKCOFO* AIBIAEBCLDE; // 0x10
    ::OAFCCICMILM* CKJLAAOFGCC; // 0x18
    ::FDPALAEIHPB* MBKIEFPKECG; // 0x20
    ::KHPOKIKCOFO* OGJJMLPDGEL; // 0x28
    ::System::Single HIJKEBBLLOM; // 0x30
    ::System::Single BDIOLJKMOFH; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9BE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::OAFCCICMILM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIBHCMBAOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::OAFCCICMILM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIBHCMBAOB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E9BE080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIBHCMBAOB_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIBHCMBAOB_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E9BE300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIBHCMBAOB_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIBHCMBAOB_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DCIFCFLJKJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCIFCFLJKJL { static constexpr ::std::uintptr_t rva = 0x1E9BFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCIFCFLJKJL"; using Fn = Fn_DCIFCFLJKJL; };
    ::System::Void DCIFCFLJKJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIBHCMBAOB_DCIFCFLJKJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIBHCMBAOB_DCIFCFLJKJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOFIIPKIIMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOFIIPKIIMJ { static constexpr ::std::uintptr_t rva = 0x1E9BFA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOFIIPKIIMJ"; using Fn = Fn_KOFIIPKIIMJ; };
    ::System::Void KOFIIPKIIMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIBHCMBAOB_KOFIIPKIIMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIBHCMBAOB_KOFIIPKIIMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFEDHINONJK = ::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_JFEDHINONJK { static constexpr ::std::uintptr_t rva = 0x1E9C11B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JFEDHINONJK"; using Fn = Fn_JFEDHINONJK; };
    ::System::Void JFEDHINONJK(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIBHCMBAOB_JFEDHINONJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIBHCMBAOB_JFEDHINONJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JFEDHINONJK(::KHPOKIKCOFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PMDMDMHJMCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMDMDMHJMCM { static constexpr ::std::uintptr_t rva = 0x1E9BEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMDMDMHJMCM"; using Fn = Fn_PMDMDMHJMCM; };
    ::System::Void PMDMDMHJMCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIBHCMBAOB_PMDMDMHJMCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIBHCMBAOB_PMDMDMHJMCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEIHJAEIGHK = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ActionConfig*, const ::MethodInfo*);
    struct Hook_PEIHJAEIGHK { static constexpr ::std::uintptr_t rva = 0x1E9C0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEIHJAEIGHK"; using Fn = Fn_PEIHJAEIGHK; };
    ::System::Boolean PEIHJAEIGHK(::RPG::Client::LittleGame::ActionConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIBHCMBAOB_PEIHJAEIGHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::ActionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIBHCMBAOB_PEIHJAEIGHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHPAKMGNBEK = ::KHPOKIKCOFO* (*)(void*, const ::MethodInfo*);
    struct Hook_CHPAKMGNBEK { static constexpr ::std::uintptr_t rva = 0x1E9C03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHPAKMGNBEK"; using Fn = Fn_CHPAKMGNBEK; };
    ::KHPOKIKCOFO* CHPAKMGNBEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIBHCMBAOB_CHPAKMGNBEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIBHCMBAOB_CHPAKMGNBEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FLKFNADLKEC = ::KHPOKIKCOFO* (*)(void*, const ::MethodInfo*);
    struct Hook_FLKFNADLKEC { static constexpr ::std::uintptr_t rva = 0x1E9C1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLKFNADLKEC"; using Fn = Fn_FLKFNADLKEC; };
    ::KHPOKIKCOFO* FLKFNADLKEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPIBHCMBAOB_FLKFNADLKEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPIBHCMBAOB_FLKFNADLKEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPIBHCMBAOB) == 0x38, "OPIBHCMBAOB size mismatch");
static_assert(offsetof(OPIBHCMBAOB, AIBIAEBCLDE) == 0x10, "OPIBHCMBAOB.AIBIAEBCLDE offset mismatch");
static_assert(offsetof(OPIBHCMBAOB, CKJLAAOFGCC) == 0x18, "OPIBHCMBAOB.CKJLAAOFGCC offset mismatch");
static_assert(offsetof(OPIBHCMBAOB, MBKIEFPKECG) == 0x20, "OPIBHCMBAOB.MBKIEFPKECG offset mismatch");
static_assert(offsetof(OPIBHCMBAOB, OGJJMLPDGEL) == 0x28, "OPIBHCMBAOB.OGJJMLPDGEL offset mismatch");
static_assert(offsetof(OPIBHCMBAOB, HIJKEBBLLOM) == 0x30, "OPIBHCMBAOB.HIJKEBBLLOM offset mismatch");
static_assert(offsetof(OPIBHCMBAOB, BDIOLJKMOFH) == 0x34, "OPIBHCMBAOB.BDIOLJKMOFH offset mismatch");
UNITYSDK_DIAG_POP
