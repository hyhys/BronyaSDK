#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFEIOIDJBOG_CTOR_OFFSET UNITYSDK_OFFSET(0xC30FA40)
#define KFEIOIDJBOG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC30FAC0)
#define KFEIOIDJBOG_HHFJOKCDFLF_OFFSET UNITYSDK_OFFSET(0xC30FF90)
#define KFEIOIDJBOG_NHAOMOOHBAH_OFFSET UNITYSDK_OFFSET(0xC30FFD0)
#define KFEIOIDJBOG_PHPEGAONMLP_OFFSET UNITYSDK_OFFSET(0xC3101B0)
#define KFEIOIDJBOG_OKPHIHCJNAL_OFFSET UNITYSDK_OFFSET(0xC3104D0)
#define KFEIOIDJBOG_GAMFBLPKKPO_OFFSET_2 UNITYSDK_OFFSET(0xC310670)
#define KFEIOIDJBOG_CDBKIKFNGPE_OFFSET UNITYSDK_OFFSET(0xC3107E0)
#define KFEIOIDJBOG_IEECFKNHCFP_OFFSET UNITYSDK_OFFSET(0xC30FD20)

namespace offsets {
struct KFEIOIDJBOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64681u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CMLJBFKJELP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC30FA40u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC30FAC0u;
    static constexpr ::std::uintptr_t kRva_HHFJOKCDFLF = 0xC30FF90u;
    static constexpr ::std::uintptr_t kRva_NHAOMOOHBAH = 0xC30FFD0u;
    static constexpr ::std::uintptr_t kRva_PHPEGAONMLP = 0xC3101B0u;
    static constexpr ::std::uintptr_t kRva_OKPHIHCJNAL = 0xC3104D0u;
    static constexpr ::std::uintptr_t kRva_GAMFBLPKKPO_2 = 0xC310670u;
    static constexpr ::std::uintptr_t kRva_CDBKIKFNGPE = 0xC3107E0u;
    static constexpr ::std::uintptr_t kRva_IEECFKNHCFP = 0xC30FD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFEIOIDJBOG_TypeDefinitionIndex = 64681u;
#pragma pack(push, 1)
class KFEIOIDJBOG : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::EFKJNDCNILF*>* CMLJBFKJELP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC30FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEIOIDJBOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEIOIDJBOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FloorCustomValueConfig*>*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC30FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::Il2CppArray<::RPG::GameCore::FloorCustomValueConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEIOIDJBOG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FloorCustomValueConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEIOIDJBOG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHFJOKCDFLF = ::Il2CppDictionary<::System::Int32, ::EFKJNDCNILF*>* (*)(void*, const ::MethodInfo*);
    struct Hook_HHFJOKCDFLF { static constexpr ::std::uintptr_t rva = 0xC30FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHFJOKCDFLF"; using Fn = Fn_HHFJOKCDFLF; };
    ::Il2CppDictionary<::System::Int32, ::EFKJNDCNILF*>* HHFJOKCDFLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEIOIDJBOG_HHFJOKCDFLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::EFKJNDCNILF*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEIOIDJBOG_HHFJOKCDFLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHAOMOOHBAH = ::System::String* (*)(void*, ::RPG::GameCore::FloorCustomValueConfig*, const ::MethodInfo*);
    struct Hook_NHAOMOOHBAH { static constexpr ::std::uintptr_t rva = 0xC30FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHAOMOOHBAH"; using Fn = Fn_NHAOMOOHBAH; };
    ::System::String* NHAOMOOHBAH(::RPG::GameCore::FloorCustomValueConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEIOIDJBOG_NHAOMOOHBAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::FloorCustomValueConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEIOIDJBOG_NHAOMOOHBAH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHPEGAONMLP = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, ::JBIGEIHIFDN*, const ::MethodInfo*);
    struct Hook_PHPEGAONMLP { static constexpr ::std::uintptr_t rva = 0xC3101B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHPEGAONMLP"; using Fn = Fn_PHPEGAONMLP; };
    ::System::Boolean PHPEGAONMLP(::System::String* a1, ::Il2CppObject* a2, ::JBIGEIHIFDN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEIOIDJBOG_PHPEGAONMLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, ::JBIGEIHIFDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEIOIDJBOG_PHPEGAONMLP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OKPHIHCJNAL = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OKPHIHCJNAL { static constexpr ::std::uintptr_t rva = 0xC3104D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKPHIHCJNAL"; using Fn = Fn_OKPHIHCJNAL; };
    ::System::Boolean OKPHIHCJNAL(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEIOIDJBOG_OKPHIHCJNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEIOIDJBOG_OKPHIHCJNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GAMFBLPKKPO_2 = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GAMFBLPKKPO_2 { static constexpr ::std::uintptr_t rva = 0xC310670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAMFBLPKKPO"; using Fn = Fn_GAMFBLPKKPO_2; };
    ::Il2CppObject* GAMFBLPKKPO_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEIOIDJBOG_GAMFBLPKKPO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEIOIDJBOG_GAMFBLPKKPO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDBKIKFNGPE = ::System::Void (*)(void*, ::RPG::GameCore::FloorCustomValueSetSource, const ::MethodInfo*);
    struct Hook_CDBKIKFNGPE { static constexpr ::std::uintptr_t rva = 0xC3107E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDBKIKFNGPE"; using Fn = Fn_CDBKIKFNGPE; };
    ::System::Void CDBKIKFNGPE(::RPG::GameCore::FloorCustomValueSetSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEIOIDJBOG_CDBKIKFNGPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FloorCustomValueSetSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEIOIDJBOG_CDBKIKFNGPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEECFKNHCFP = ::EFKJNDCNILF* (*)(::RPG::GameCore::FloorCustomValueConfig*, const ::MethodInfo*);
    struct Hook_IEECFKNHCFP { static constexpr ::std::uintptr_t rva = 0xC30FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEECFKNHCFP"; using Fn = Fn_IEECFKNHCFP; };
    static ::EFKJNDCNILF* IEECFKNHCFP(::RPG::GameCore::FloorCustomValueConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEIOIDJBOG_IEECFKNHCFP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFKJNDCNILF* (*)(::RPG::GameCore::FloorCustomValueConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEIOIDJBOG_IEECFKNHCFP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFEIOIDJBOG) == 0x18, "KFEIOIDJBOG size mismatch");
static_assert(offsetof(KFEIOIDJBOG, CMLJBFKJELP) == 0x10, "KFEIOIDJBOG.CMLJBFKJELP offset mismatch");
UNITYSDK_DIAG_POP
