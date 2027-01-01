#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPOPELCLBDK_CTOR_OFFSET UNITYSDK_OFFSET(0xD50F8A0)
#define BPOPELCLBDK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD50F740)
#define BPOPELCLBDK_MAMDDODKFGO_OFFSET UNITYSDK_OFFSET(0xD50F970)
#define BPOPELCLBDK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD50FB80)
#define BPOPELCLBDK_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0xD50FBD0)
#define BPOPELCLBDK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xD50FCB0)
#define BPOPELCLBDK_FHFBNFGJHOJ_OFFSET UNITYSDK_OFFSET(0xD50FB00)

namespace offsets {
struct BPOPELCLBDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59362u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x10u;
    static constexpr ::std::size_t kField_EGMDLKNFGCL = 0x18u;
    static constexpr ::std::size_t kField_HNALEMBOBFE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD50F8A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD50F740u;
    static constexpr ::std::uintptr_t kRva_MAMDDODKFGO = 0xD50F970u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD50FB80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0xD50FBD0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xD50FCB0u;
    static constexpr ::std::uintptr_t kRva_FHFBNFGJHOJ = 0xD50FB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPOPELCLBDK_TypeDefinitionIndex = 59362u;
#pragma pack(push, 1)
class BPOPELCLBDK : public ::Il2CppObject {
public:
    using OHAGKLDEGCC = ::BPOPELCLBDK__OHAGKLDEGCC;
    ::RPG::Client::MockAnimator* APPGGMLEPLN; // 0x10
    ::Il2CppArray<::BPOPELCLBDK__OHAGKLDEGCC>* EGMDLKNFGCL; // 0x18
    ::System::Boolean HNALEMBOBFE; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MockAnimator*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD50F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MockAnimator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPOPELCLBDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MockAnimator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPOPELCLBDK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BPOPELCLBDK* (*)(::RPG::Client::MockAnimator*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD50F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BPOPELCLBDK* BPLPBPMEODA(::RPG::Client::MockAnimator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPOPELCLBDK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BPOPELCLBDK* (*)(::RPG::Client::MockAnimator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPOPELCLBDK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MAMDDODKFGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MAMDDODKFGO { static constexpr ::std::uintptr_t rva = 0xD50F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAMDDODKFGO"; using Fn = Fn_MAMDDODKFGO; };
    ::System::Void MAMDDODKFGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPOPELCLBDK_MAMDDODKFGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPOPELCLBDK_MAMDDODKFGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD50FB80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPOPELCLBDK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPOPELCLBDK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0xD50FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::String* a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPOPELCLBDK_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPOPELCLBDK_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xD50FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPOPELCLBDK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPOPELCLBDK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHFBNFGJHOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHFBNFGJHOJ { static constexpr ::std::uintptr_t rva = 0xD50FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHFBNFGJHOJ"; using Fn = Fn_FHFBNFGJHOJ; };
    ::System::Void FHFBNFGJHOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPOPELCLBDK_FHFBNFGJHOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPOPELCLBDK_FHFBNFGJHOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPOPELCLBDK) == 0x28, "BPOPELCLBDK size mismatch");
static_assert(offsetof(BPOPELCLBDK, APPGGMLEPLN) == 0x10, "BPOPELCLBDK.APPGGMLEPLN offset mismatch");
static_assert(offsetof(BPOPELCLBDK, EGMDLKNFGCL) == 0x18, "BPOPELCLBDK.EGMDLKNFGCL offset mismatch");
static_assert(offsetof(BPOPELCLBDK, HNALEMBOBFE) == 0x20, "BPOPELCLBDK.HNALEMBOBFE offset mismatch");
UNITYSDK_DIAG_POP
