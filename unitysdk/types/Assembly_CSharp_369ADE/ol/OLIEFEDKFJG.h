#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mg/MGGNGAELECK.h"

#define OLIEFEDKFJG_CTOR_OFFSET UNITYSDK_OFFSET(0xD004260)
#define OLIEFEDKFJG_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0xD003B00)
#define OLIEFEDKFJG_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0xD003B50)
#define OLIEFEDKFJG_HGEAKAIDNNF_OFFSET UNITYSDK_OFFSET(0xD003BA0)
#define OLIEFEDKFJG_NIFCLLPJFPB_OFFSET UNITYSDK_OFFSET(0xD003EF0)
#define OLIEFEDKFJG_FMEJOKMCMKI_OFFSET UNITYSDK_OFFSET(0xD0040E0)
#define OLIEFEDKFJG_PFKHGPABMJE_OFFSET UNITYSDK_OFFSET(0xD004200)

namespace offsets {
struct OLIEFEDKFJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56392u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOOCAOKEODD = 0x10u;
    static constexpr ::std::size_t kField_BMALFGCIPLF = 0x18u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD004260u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0xD003B00u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0xD003B50u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_HGEAKAIDNNF = 0xD003BA0u;
    static constexpr ::std::uintptr_t kRva_NIFCLLPJFPB = 0xD003EF0u;
    static constexpr ::std::uintptr_t kRva_FMEJOKMCMKI = 0xD0040E0u;
    static constexpr ::std::uintptr_t kRva_PFKHGPABMJE = 0xD004200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLIEFEDKFJG_TypeDefinitionIndex = 56392u;
#pragma pack(push, 1)
class OLIEFEDKFJG : public ::Il2CppObject {
public:
    ::Il2CppArray<::HNBNHMOOBCD*>* LOOCAOKEODD; // 0x10
    ::Il2CppObject* BMALFGCIPLF; // 0x18
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD004260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIEFEDKFJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIEFEDKFJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0xD003B00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIEFEDKFJG_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIEFEDKFJG_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0xD003B50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIEFEDKFJG_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIEFEDKFJG_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HGEAKAIDNNF = ::System::Void (*)(void*, ::System::Int32, ::MGGNGAELECK, const ::MethodInfo*);
    struct Hook_HGEAKAIDNNF { static constexpr ::std::uintptr_t rva = 0xD003BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGEAKAIDNNF"; using Fn = Fn_HGEAKAIDNNF; };
    ::System::Void HGEAKAIDNNF(::System::Int32 a1, ::MGGNGAELECK a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIEFEDKFJG_HGEAKAIDNNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::MGGNGAELECK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIEFEDKFJG_HGEAKAIDNNF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NIFCLLPJFPB = ::System::Void (*)(void*, ::LFKFJKMGOGH*, const ::MethodInfo*);
    struct Hook_NIFCLLPJFPB { static constexpr ::std::uintptr_t rva = 0xD003EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIFCLLPJFPB"; using Fn = Fn_NIFCLLPJFPB; };
    ::System::Void NIFCLLPJFPB(::LFKFJKMGOGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIEFEDKFJG_NIFCLLPJFPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LFKFJKMGOGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIEFEDKFJG_NIFCLLPJFPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMEJOKMCMKI = ::System::Void (*)(void*, ::LFKFJKMGOGH*, const ::MethodInfo*);
    struct Hook_FMEJOKMCMKI { static constexpr ::std::uintptr_t rva = 0xD0040E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMEJOKMCMKI"; using Fn = Fn_FMEJOKMCMKI; };
    ::System::Void FMEJOKMCMKI(::LFKFJKMGOGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIEFEDKFJG_FMEJOKMCMKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LFKFJKMGOGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIEFEDKFJG_FMEJOKMCMKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFKHGPABMJE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PFKHGPABMJE { static constexpr ::std::uintptr_t rva = 0xD004200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFKHGPABMJE"; using Fn = Fn_PFKHGPABMJE; };
    ::System::Int32 PFKHGPABMJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIEFEDKFJG_PFKHGPABMJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIEFEDKFJG_PFKHGPABMJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLIEFEDKFJG) == 0x28, "OLIEFEDKFJG size mismatch");
static_assert(offsetof(OLIEFEDKFJG, LOOCAOKEODD) == 0x10, "OLIEFEDKFJG.LOOCAOKEODD offset mismatch");
static_assert(offsetof(OLIEFEDKFJG, BMALFGCIPLF) == 0x18, "OLIEFEDKFJG.BMALFGCIPLF offset mismatch");
static_assert(offsetof(OLIEFEDKFJG, IMMBMILPPFB) == 0x20, "OLIEFEDKFJG.IMMBMILPPFB offset mismatch");
UNITYSDK_DIAG_POP
