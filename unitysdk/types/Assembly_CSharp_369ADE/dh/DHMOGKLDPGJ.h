#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHMOGKLDPGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x109D1020)
#define DHMOGKLDPGJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x109D1050)
#define DHMOGKLDPGJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x109D10A0)
#define DHMOGKLDPGJ_ALDFCFBCONJ_OFFSET UNITYSDK_OFFSET(0x109D1280)
#define DHMOGKLDPGJ_BEDILGMLOLM_OFFSET UNITYSDK_OFFSET(0x109D13D0)
#define DHMOGKLDPGJ_GIFJNFHAGLA_OFFSET UNITYSDK_OFFSET(0x109D15A0)
#define DHMOGKLDPGJ_KOCLGAFFGOP_OFFSET UNITYSDK_OFFSET(0x109D1900)

namespace offsets {
struct DHMOGKLDPGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60422u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDCJFIMPKLP = 0x28u;
    static constexpr ::std::size_t kField_NIEEEFLKLGA = 0x30u;
    static constexpr ::std::size_t kField_AMIOMLJJDAG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109D1020u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x109D1050u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x109D10A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_ALDFCFBCONJ = 0x109D1280u;
    static constexpr ::std::uintptr_t kRva_BEDILGMLOLM = 0x109D13D0u;
    static constexpr ::std::uintptr_t kRva_GIFJNFHAGLA = 0x109D15A0u;
    static constexpr ::std::uintptr_t kRva_KOCLGAFFGOP = 0x109D1900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHMOGKLDPGJ_TypeDefinitionIndex = 60422u;
#pragma pack(push, 1)
class DHMOGKLDPGJ : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::DHMOGKLDPGJ__u_u_c_u_DisplayClass4_0;
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::RuntimeGroupManager* KDCJFIMPKLP; // 0x28
    ::RPG::Client::Map* NIEEEFLKLGA; // 0x30
    ::System::Int32 AMIOMLJJDAG; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateNPCV2*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109D1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CreateNPCV2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMOGKLDPGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateNPCV2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMOGKLDPGJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x109D1050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMOGKLDPGJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMOGKLDPGJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x109D10A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMOGKLDPGJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMOGKLDPGJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ALDFCFBCONJ = ::System::Void (*)(void*, ::RPG::GameCore::NpcEntityInfo*, const ::MethodInfo*);
    struct Hook_ALDFCFBCONJ { static constexpr ::std::uintptr_t rva = 0x109D1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALDFCFBCONJ"; using Fn = Fn_ALDFCFBCONJ; };
    ::System::Void ALDFCFBCONJ(::RPG::GameCore::NpcEntityInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMOGKLDPGJ_ALDFCFBCONJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NpcEntityInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMOGKLDPGJ_ALDFCFBCONJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEDILGMLOLM = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BEDILGMLOLM { static constexpr ::std::uintptr_t rva = 0x109D13D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEDILGMLOLM"; using Fn = Fn_BEDILGMLOLM; };
    ::System::Void BEDILGMLOLM(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMOGKLDPGJ_BEDILGMLOLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMOGKLDPGJ_BEDILGMLOLM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GIFJNFHAGLA = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_GIFJNFHAGLA { static constexpr ::std::uintptr_t rva = 0x109D15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIFJNFHAGLA"; using Fn = Fn_GIFJNFHAGLA; };
    ::System::Void GIFJNFHAGLA(::System::UInt32 a1, ::System::UInt32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMOGKLDPGJ_GIFJNFHAGLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMOGKLDPGJ_GIFJNFHAGLA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KOCLGAFFGOP = ::RPG::Client::Map* (*)(void*, const ::MethodInfo*);
    struct Hook_KOCLGAFFGOP { static constexpr ::std::uintptr_t rva = 0x109D1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOCLGAFFGOP"; using Fn = Fn_KOCLGAFFGOP; };
    ::RPG::Client::Map* KOCLGAFFGOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMOGKLDPGJ_KOCLGAFFGOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Map* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMOGKLDPGJ_KOCLGAFFGOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHMOGKLDPGJ) == 0x40, "DHMOGKLDPGJ size mismatch");
static_assert(offsetof(DHMOGKLDPGJ, KDCJFIMPKLP) == 0x28, "DHMOGKLDPGJ.KDCJFIMPKLP offset mismatch");
static_assert(offsetof(DHMOGKLDPGJ, NIEEEFLKLGA) == 0x30, "DHMOGKLDPGJ.NIEEEFLKLGA offset mismatch");
static_assert(offsetof(DHMOGKLDPGJ, AMIOMLJJDAG) == 0x38, "DHMOGKLDPGJ.AMIOMLJJDAG offset mismatch");
UNITYSDK_DIAG_POP
