#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEFIOALJIMP_CTOR_OFFSET UNITYSDK_OFFSET(0xBEEB200)
#define BEFIOALJIMP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBEE7ED0)
#define BEFIOALJIMP_PGCHAECEEPP_OFFSET UNITYSDK_OFFSET(0xBEE9FB0)
#define BEFIOALJIMP_MECGOHFMLLM_OFFSET UNITYSDK_OFFSET(0xBEE7F80)
#define BEFIOALJIMP_GCJPBIAAONJ_OFFSET UNITYSDK_OFFSET(0xBEEA1A0)
#define BEFIOALJIMP_BADINOMDOLE_OFFSET UNITYSDK_OFFSET(0xBEE8340)
#define BEFIOALJIMP_CREATENORMALSKIN_G_ADDMAP_4_0_OFFSET UNITYSDK_OFFSET(0xBEEB190)

namespace offsets {
struct BEFIOALJIMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65209u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEEB200u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBEE7ED0u;
    static constexpr ::std::uintptr_t kRva_PGCHAECEEPP = 0xBEE9FB0u;
    static constexpr ::std::uintptr_t kRva_MECGOHFMLLM = 0xBEE7F80u;
    static constexpr ::std::uintptr_t kRva_GCJPBIAAONJ = 0xBEEA1A0u;
    static constexpr ::std::uintptr_t kRva_BADINOMDOLE = 0xBEE8340u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateNormalSkin_g_u_AddMap_4_0 = 0xBEEB190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEFIOALJIMP_TypeDefinitionIndex = 65209u;
#pragma pack(push, 1)
class BEFIOALJIMP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::BEFIOALJIMP__u_u_c_u_DisplayClass4_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEEB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFIOALJIMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFIOALJIMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::AvatarSystem::AvatarSkin* (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBEE7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::AvatarSystem::AvatarSkin* BPLPBPMEODA(::IJIMDIILCBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFIOALJIMP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarSkin* (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFIOALJIMP_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGCHAECEEPP = ::RPG::AvatarSystem::AvatarSkin* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PGCHAECEEPP { static constexpr ::std::uintptr_t rva = 0xBEE9FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCHAECEEPP"; using Fn = Fn_PGCHAECEEPP; };
    ::RPG::AvatarSystem::AvatarSkin* PGCHAECEEPP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFIOALJIMP_PGCHAECEEPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarSkin* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFIOALJIMP_PGCHAECEEPP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MECGOHFMLLM = ::RPG::AvatarSystem::AvatarSkin* (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_MECGOHFMLLM { static constexpr ::std::uintptr_t rva = 0xBEE7F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MECGOHFMLLM"; using Fn = Fn_MECGOHFMLLM; };
    ::RPG::AvatarSystem::AvatarSkin* MECGOHFMLLM(::IJIMDIILCBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFIOALJIMP_MECGOHFMLLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarSkin* (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFIOALJIMP_MECGOHFMLLM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCJPBIAAONJ = ::RPG::AvatarSystem::AvatarSkin* (*)(void*, ::IJIMDIILCBF*, ::RPG::GameCore::IAvatarCommonRowWrap*, ::RPG::GameCore::IAdventurePlayerCommonRowWrap*, ::RPG::GameCore::ItemRow*, const ::MethodInfo*);
    struct Hook_GCJPBIAAONJ { static constexpr ::std::uintptr_t rva = 0xBEEA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCJPBIAAONJ"; using Fn = Fn_GCJPBIAAONJ; };
    ::RPG::AvatarSystem::AvatarSkin* GCJPBIAAONJ(::IJIMDIILCBF* a1, ::RPG::GameCore::IAvatarCommonRowWrap* a2, ::RPG::GameCore::IAdventurePlayerCommonRowWrap* a3, ::RPG::GameCore::ItemRow* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFIOALJIMP_GCJPBIAAONJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarSkin* (*)(void*, ::IJIMDIILCBF*, ::RPG::GameCore::IAvatarCommonRowWrap*, ::RPG::GameCore::IAdventurePlayerCommonRowWrap*, ::RPG::GameCore::ItemRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFIOALJIMP_GCJPBIAAONJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BADINOMDOLE = ::RPG::AvatarSystem::AvatarSkin* (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*);
    struct Hook_BADINOMDOLE { static constexpr ::std::uintptr_t rva = 0xBEE8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BADINOMDOLE"; using Fn = Fn_BADINOMDOLE; };
    ::RPG::AvatarSystem::AvatarSkin* BADINOMDOLE(::IJIMDIILCBF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFIOALJIMP_BADINOMDOLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarSkin* (*)(void*, ::IJIMDIILCBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFIOALJIMP_BADINOMDOLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CreateNormalSkin_g_u_AddMap_4_0 = ::System::Void (*)(::System::String*, ::System::String*, ::BEFIOALJIMP__u_u_c_u_DisplayClass4_0*, const ::MethodInfo*);
    struct Hook_u_u_CreateNormalSkin_g_u_AddMap_4_0 { static constexpr ::std::uintptr_t rva = 0xBEEB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateNormalSkin>g__AddMap|4_0"; using Fn = Fn_u_u_CreateNormalSkin_g_u_AddMap_4_0; };
    static ::System::Void u_u_CreateNormalSkin_g_u_AddMap_4_0(::System::String* a1, ::System::String* a2, ::BEFIOALJIMP__u_u_c_u_DisplayClass4_0* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEFIOALJIMP_CREATENORMALSKIN_G_ADDMAP_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::BEFIOALJIMP__u_u_c_u_DisplayClass4_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEFIOALJIMP_CREATENORMALSKIN_G_ADDMAP_4_0_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEFIOALJIMP) == 0x10, "BEFIOALJIMP size mismatch");
UNITYSDK_DIAG_POP
