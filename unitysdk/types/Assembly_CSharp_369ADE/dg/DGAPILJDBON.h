#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ea/EAPGFKLGCDH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EffectConfig.h"

#define DGAPILJDBON_CTOR_OFFSET UNITYSDK_OFFSET(0xFE3A910)
#define DGAPILJDBON_NIOPOKCOKKB_OFFSET UNITYSDK_OFFSET(0xFE3ACD0)
#define DGAPILJDBON_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFE3AD10)
#define DGAPILJDBON_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xFE3AE80)
#define DGAPILJDBON_LNGDBLEKGHG_OFFSET UNITYSDK_OFFSET(0xFE3AEE0)

namespace offsets {
struct DGAPILJDBON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77582u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMJPMFEDIJL = 0x10u;
    static constexpr ::std::size_t kField_PDHKKDGOBEL = 0x20u;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x28u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE3A910u;
    static constexpr ::std::uintptr_t kRva_NIOPOKCOKKB = 0xFE3ACD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFE3AD10u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0xFE3AE80u;
    static constexpr ::std::uintptr_t kRva_LNGDBLEKGHG = 0xFE3AEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGAPILJDBON_TypeDefinitionIndex = 77582u;
#pragma pack(push, 1)
class DGAPILJDBON : public ::Il2CppObject {
public:
    ::EAPGFKLGCDH FMJPMFEDIJL; // 0x10
    ::Il2CppObject* PDHKKDGOBEL; // 0x20
    ::System::String* GFNAPNFFGPJ; // 0x28
    ::RPG::Client::ParkourGame::EffectConfig EABKOHGCHFP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::RPG::Client::ParkourGame::EffectConfig, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE3A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::System::String* a2, ::RPG::Client::ParkourGame::EffectConfig a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGAPILJDBON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::RPG::Client::ParkourGame::EffectConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGAPILJDBON_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NIOPOKCOKKB = ::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_NIOPOKCOKKB { static constexpr ::std::uintptr_t rva = 0xFE3ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIOPOKCOKKB"; using Fn = Fn_NIOPOKCOKKB; };
    ::RPG::Client::MonoEffect* NIOPOKCOKKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGAPILJDBON_NIOPOKCOKKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGAPILJDBON_NIOPOKCOKKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFE3AD10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGAPILJDBON_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGAPILJDBON_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0xFE3AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    ::System::Boolean JJNFOPNOPBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGAPILJDBON_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGAPILJDBON_JJNFOPNOPBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNGDBLEKGHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNGDBLEKGHG { static constexpr ::std::uintptr_t rva = 0xFE3AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNGDBLEKGHG"; using Fn = Fn_LNGDBLEKGHG; };
    ::System::Void LNGDBLEKGHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGAPILJDBON_LNGDBLEKGHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGAPILJDBON_LNGDBLEKGHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGAPILJDBON) == 0x58, "DGAPILJDBON size mismatch");
static_assert(offsetof(DGAPILJDBON, FMJPMFEDIJL) == 0x10, "DGAPILJDBON.FMJPMFEDIJL offset mismatch");
static_assert(offsetof(DGAPILJDBON, PDHKKDGOBEL) == 0x20, "DGAPILJDBON.PDHKKDGOBEL offset mismatch");
static_assert(offsetof(DGAPILJDBON, GFNAPNFFGPJ) == 0x28, "DGAPILJDBON.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(DGAPILJDBON, EABKOHGCHFP) == 0x30, "DGAPILJDBON.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
