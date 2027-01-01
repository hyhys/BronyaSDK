#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oh/OHDPLBDPKIJ.h"

#define FPADILFFAIO_CTOR_OFFSET UNITYSDK_OFFSET(0x17334D10)
#define FPADILFFAIO_BJFCDLFGBKK_OFFSET UNITYSDK_OFFSET(0x17334D20)
#define FPADILFFAIO_PGNAHAPPDJN_OFFSET UNITYSDK_OFFSET(0x17334D60)
#define FPADILFFAIO_IDDDAPEDLJM_OFFSET UNITYSDK_OFFSET(0x17334DB0)
#define FPADILFFAIO_DFNFOLHLDAA_OFFSET UNITYSDK_OFFSET(0x17334F70)
#define FPADILFFAIO_CBCMPHGOPLA_OFFSET UNITYSDK_OFFSET(0x17335000)

namespace offsets {
struct FPADILFFAIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68349u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17334D10u;
    static constexpr ::std::uintptr_t kRva_BJFCDLFGBKK = 0x17334D20u;
    static constexpr int kSlot_BJFCDLFGBKK = 4;
    static constexpr ::std::uintptr_t kRva_PGNAHAPPDJN = 0x17334D60u;
    static constexpr int kSlot_PGNAHAPPDJN = 7;
    static constexpr ::std::uintptr_t kRva_IDDDAPEDLJM = 0x17334DB0u;
    static constexpr int kSlot_IDDDAPEDLJM = 5;
    static constexpr ::std::uintptr_t kRva_DFNFOLHLDAA = 0x17334F70u;
    static constexpr int kSlot_DFNFOLHLDAA = 8;
    static constexpr ::std::uintptr_t kRva_CBCMPHGOPLA = 0x17335000u;
    static constexpr int kSlot_CBCMPHGOPLA = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPADILFFAIO_TypeDefinitionIndex = 68349u;
#pragma pack(push, 1)
class FPADILFFAIO : public ::OHDPLBDPKIJ {
public:
    using u_u_c = ::FPADILFFAIO__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17334D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPADILFFAIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPADILFFAIO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJFCDLFGBKK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BJFCDLFGBKK { static constexpr ::std::uintptr_t rva = 0x17334D20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BJFCDLFGBKK"; using Fn = Fn_BJFCDLFGBKK; };
    ::System::Boolean BJFCDLFGBKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPADILFFAIO_BJFCDLFGBKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPADILFFAIO_BJFCDLFGBKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BJFCDLFGBKK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PGNAHAPPDJN = ::RPG::Client::GridFightTraitEffectEffType (*)(void*, const ::MethodInfo*);
    struct Hook_PGNAHAPPDJN { static constexpr ::std::uintptr_t rva = 0x17334D60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PGNAHAPPDJN"; using Fn = Fn_PGNAHAPPDJN; };
    ::RPG::Client::GridFightTraitEffectEffType PGNAHAPPDJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPADILFFAIO_PGNAHAPPDJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitEffectEffType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPADILFFAIO_PGNAHAPPDJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitEffectEffType CallVirtual_PGNAHAPPDJN() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitEffectEffType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IDDDAPEDLJM = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IDDDAPEDLJM { static constexpr ::std::uintptr_t rva = 0x17334DB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IDDDAPEDLJM"; using Fn = Fn_IDDDAPEDLJM; };
    ::System::String* IDDDAPEDLJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPADILFFAIO_IDDDAPEDLJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPADILFFAIO_IDDDAPEDLJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_IDDDAPEDLJM() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DFNFOLHLDAA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DFNFOLHLDAA { static constexpr ::std::uintptr_t rva = 0x17334F70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DFNFOLHLDAA"; using Fn = Fn_DFNFOLHLDAA; };
    ::System::String* DFNFOLHLDAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPADILFFAIO_DFNFOLHLDAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPADILFFAIO_DFNFOLHLDAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_DFNFOLHLDAA() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CBCMPHGOPLA = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_CBCMPHGOPLA { static constexpr ::std::uintptr_t rva = 0x17335000u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CBCMPHGOPLA"; using Fn = Fn_CBCMPHGOPLA; };
    ::Il2CppList<::System::UInt32>* CBCMPHGOPLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPADILFFAIO_CBCMPHGOPLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPADILFFAIO_CBCMPHGOPLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_CBCMPHGOPLA() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPADILFFAIO) == 0x18, "FPADILFFAIO size mismatch");
UNITYSDK_DIAG_POP
