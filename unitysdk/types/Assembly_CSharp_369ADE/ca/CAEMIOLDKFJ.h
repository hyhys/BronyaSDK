#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define CAEMIOLDKFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD527F60)
#define CAEMIOLDKFJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xD527FA0)
#define CAEMIOLDKFJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD527210)
#define CAEMIOLDKFJ_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xD527510)
#define CAEMIOLDKFJ_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xD527550)
#define CAEMIOLDKFJ_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xD5276A0)
#define CAEMIOLDKFJ_TICK_OFFSET UNITYSDK_OFFSET(0xD5276F0)
#define CAEMIOLDKFJ_FMPAOKGPMNG_OFFSET UNITYSDK_OFFSET(0xD5275A0)
#define CAEMIOLDKFJ_OBNMOELFNIG_OFFSET UNITYSDK_OFFSET(0xD527DF0)
#define CAEMIOLDKFJ_LIMIJBGIEKJ_OFFSET UNITYSDK_OFFSET(0xD527860)
#define CAEMIOLDKFJ_MIICGLGNBNL_OFFSET UNITYSDK_OFFSET(0xD527320)
#define CAEMIOLDKFJ_KANBKKBGLFF_OFFSET UNITYSDK_OFFSET(0xD527A70)
#define CAEMIOLDKFJ_GFDKNIPGIDO_OFFSET UNITYSDK_OFFSET(0xD527C60)

namespace offsets {
struct CAEMIOLDKFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76928u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DILGJEAEKGL = 0x38u;
    static constexpr ::std::size_t kField_IGIKHHKHBKD = 0x40u;
    static constexpr ::std::size_t kField_KKCFCJFAAKA = 0x48u;
    static constexpr ::std::uint32_t kStatic_DCGFLBMJPCA = 0x156C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD527F60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD527FA0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD527210u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xD527510u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xD527550u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xD5276A0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD5276F0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_FMPAOKGPMNG = 0xD5275A0u;
    static constexpr ::std::uintptr_t kRva_OBNMOELFNIG = 0xD527DF0u;
    static constexpr ::std::uintptr_t kRva_LIMIJBGIEKJ = 0xD527860u;
    static constexpr ::std::uintptr_t kRva_MIICGLGNBNL = 0xD527320u;
    static constexpr ::std::uintptr_t kRva_KANBKKBGLFF = 0xD527A70u;
    static constexpr ::std::uintptr_t kRva_GFDKNIPGIDO = 0xD527C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAEMIOLDKFJ_TypeDefinitionIndex = 76928u;
#pragma pack(push, 1)
class CAEMIOLDKFJ : public ::RPG::Client::TABehaviorBase {
public:
    ::RPG::Client::DynamicFloatingObject::DynamicFloatingObject* DILGJEAEKGL; // 0x38
    ::Il2CppList<::UnityEngine::Material*>* IGIKHHKHBKD; // 0x40
    ::System::Boolean KKCFCJFAAKA; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_DCGFLBMJPCA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CAEMIOLDKFJ_TypeDefinitionIndex, 0x156C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD527F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAEMIOLDKFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAEMIOLDKFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD527FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAEMIOLDKFJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAEMIOLDKFJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD527210u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAEMIOLDKFJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAEMIOLDKFJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xD527510u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAEMIOLDKFJ_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAEMIOLDKFJ_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xD527550u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAEMIOLDKFJ_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAEMIOLDKFJ_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xD5276A0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAEMIOLDKFJ_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAEMIOLDKFJ_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD5276F0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAEMIOLDKFJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAEMIOLDKFJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_FMPAOKGPMNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPAOKGPMNG { static constexpr ::std::uintptr_t rva = 0xD5275A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPAOKGPMNG"; using Fn = Fn_FMPAOKGPMNG; };
    ::System::Void FMPAOKGPMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAEMIOLDKFJ_FMPAOKGPMNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAEMIOLDKFJ_FMPAOKGPMNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBNMOELFNIG = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OBNMOELFNIG { static constexpr ::std::uintptr_t rva = 0xD527DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBNMOELFNIG"; using Fn = Fn_OBNMOELFNIG; };
    ::Il2CppArray<::UnityEngine::Material*>* OBNMOELFNIG(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAEMIOLDKFJ_OBNMOELFNIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAEMIOLDKFJ_OBNMOELFNIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIMIJBGIEKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIMIJBGIEKJ { static constexpr ::std::uintptr_t rva = 0xD527860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIMIJBGIEKJ"; using Fn = Fn_LIMIJBGIEKJ; };
    ::System::Void LIMIJBGIEKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAEMIOLDKFJ_LIMIJBGIEKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAEMIOLDKFJ_LIMIJBGIEKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIICGLGNBNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIICGLGNBNL { static constexpr ::std::uintptr_t rva = 0xD527320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIICGLGNBNL"; using Fn = Fn_MIICGLGNBNL; };
    ::System::Void MIICGLGNBNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAEMIOLDKFJ_MIICGLGNBNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAEMIOLDKFJ_MIICGLGNBNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANBKKBGLFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANBKKBGLFF { static constexpr ::std::uintptr_t rva = 0xD527A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANBKKBGLFF"; using Fn = Fn_KANBKKBGLFF; };
    ::System::Void KANBKKBGLFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAEMIOLDKFJ_KANBKKBGLFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAEMIOLDKFJ_KANBKKBGLFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFDKNIPGIDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFDKNIPGIDO { static constexpr ::std::uintptr_t rva = 0xD527C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFDKNIPGIDO"; using Fn = Fn_GFDKNIPGIDO; };
    ::System::Void GFDKNIPGIDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAEMIOLDKFJ_GFDKNIPGIDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAEMIOLDKFJ_GFDKNIPGIDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAEMIOLDKFJ) == 0x50, "CAEMIOLDKFJ size mismatch");
static_assert(offsetof(CAEMIOLDKFJ, DILGJEAEKGL) == 0x38, "CAEMIOLDKFJ.DILGJEAEKGL offset mismatch");
static_assert(offsetof(CAEMIOLDKFJ, IGIKHHKHBKD) == 0x40, "CAEMIOLDKFJ.IGIKHHKHBKD offset mismatch");
static_assert(offsetof(CAEMIOLDKFJ, KKCFCJFAAKA) == 0x48, "CAEMIOLDKFJ.KKCFCJFAAKA offset mismatch");
UNITYSDK_DIAG_POP
