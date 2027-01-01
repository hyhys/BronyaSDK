#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIEDMGCDCGO_CTOR_OFFSET UNITYSDK_OFFSET(0xC0F8290)
#define JIEDMGCDCGO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC0F81C0)
#define JIEDMGCDCGO_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xC0F82F0)
#define JIEDMGCDCGO_AAEPGLAOEAO_OFFSET UNITYSDK_OFFSET(0xC0F8340)
#define JIEDMGCDCGO_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC0F8510)

namespace offsets {
struct JIEDMGCDCGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65149u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKEOPLNBLAC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0F8290u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC0F81C0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xC0F82F0u;
    static constexpr ::std::uintptr_t kRva_AAEPGLAOEAO = 0xC0F8340u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC0F8510u;
    static constexpr int kSlot_PAGKOAEOLKA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIEDMGCDCGO_TypeDefinitionIndex = 65149u;
#pragma pack(push, 1)
class JIEDMGCDCGO : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppObject*>* JKEOPLNBLAC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0F8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEDMGCDCGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEDMGCDCGO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JIEDMGCDCGO* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC0F81C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JIEDMGCDCGO* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEDMGCDCGO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JIEDMGCDCGO* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEDMGCDCGO_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xC0F82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEDMGCDCGO_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEDMGCDCGO_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAEPGLAOEAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAEPGLAOEAO { static constexpr ::std::uintptr_t rva = 0xC0F8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAEPGLAOEAO"; using Fn = Fn_AAEPGLAOEAO; };
    ::System::Void AAEPGLAOEAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEDMGCDCGO_AAEPGLAOEAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEDMGCDCGO_AAEPGLAOEAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC0F8510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIEDMGCDCGO_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIEDMGCDCGO_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIEDMGCDCGO) == 0x18, "JIEDMGCDCGO size mismatch");
static_assert(offsetof(JIEDMGCDCGO, JKEOPLNBLAC) == 0x10, "JIEDMGCDCGO.JKEOPLNBLAC offset mismatch");
UNITYSDK_DIAG_POP
