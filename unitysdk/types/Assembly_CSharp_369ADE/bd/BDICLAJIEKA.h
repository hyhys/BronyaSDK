#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDICLAJIEKA_CTOR_OFFSET UNITYSDK_OFFSET(0xBB2DDB0)
#define BDICLAJIEKA_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xBB2DE30)
#define BDICLAJIEKA_NKFLPDLCLCM_OFFSET UNITYSDK_OFFSET(0xBB2E060)
#define BDICLAJIEKA_MLAJEHANLNL_OFFSET UNITYSDK_OFFSET(0xBB2E260)

namespace offsets {
struct BDICLAJIEKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65309u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x10u;
    static constexpr ::std::size_t kField_LMDLPAPLEBK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB2DDB0u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xBB2DE30u;
    static constexpr ::std::uintptr_t kRva_NKFLPDLCLCM = 0xBB2E060u;
    static constexpr int kSlot_NKFLPDLCLCM = 5;
    static constexpr ::std::uintptr_t kRva_MLAJEHANLNL = 0xBB2E260u;
    static constexpr int kSlot_MLAJEHANLNL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDICLAJIEKA_TypeDefinitionIndex = 65309u;
#pragma pack(push, 1)
class BDICLAJIEKA : public ::Il2CppObject {
public:
    ::MGLBNNIPDMC* CEFLLELKFOP; // 0x10
    ::Il2CppDictionary<::AHHNGJGLOKA, ::RPG::Client::PreviewAvatarProxy*>* LMDLPAPLEBK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MGLBNNIPDMC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB2DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MGLBNNIPDMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDICLAJIEKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGLBNNIPDMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDICLAJIEKA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::AHHNGJGLOKA*, ::NNOALJAEMCG*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xBB2DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::RPG::AvatarSystem::IAvatar* ACMKLFOMPFC(::AHHNGJGLOKA* a1, ::NNOALJAEMCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDICLAJIEKA_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::AHHNGJGLOKA*, ::NNOALJAEMCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDICLAJIEKA_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NKFLPDLCLCM = ::System::Void (*)(void*, ::RPG::Client::PreviewAvatarProxy*, const ::MethodInfo*);
    struct Hook_NKFLPDLCLCM { static constexpr ::std::uintptr_t rva = 0xBB2E060u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NKFLPDLCLCM"; using Fn = Fn_NKFLPDLCLCM; };
    ::System::Void NKFLPDLCLCM(::RPG::Client::PreviewAvatarProxy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDICLAJIEKA_NKFLPDLCLCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PreviewAvatarProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDICLAJIEKA_NKFLPDLCLCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NKFLPDLCLCM(::RPG::Client::PreviewAvatarProxy* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_MLAJEHANLNL = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::AHHNGJGLOKA*, ::NNOALJAEMCG*, const ::MethodInfo*);
    struct Hook_MLAJEHANLNL { static constexpr ::std::uintptr_t rva = 0xBB2E260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MLAJEHANLNL"; using Fn = Fn_MLAJEHANLNL; };
    ::RPG::AvatarSystem::IAvatar* MLAJEHANLNL(::AHHNGJGLOKA* a1, ::NNOALJAEMCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDICLAJIEKA_MLAJEHANLNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::AHHNGJGLOKA*, ::NNOALJAEMCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDICLAJIEKA_MLAJEHANLNL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::AvatarSystem::IAvatar* CallVirtual_MLAJEHANLNL(::AHHNGJGLOKA* a1, ::NNOALJAEMCG* a2) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::IAvatar*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDICLAJIEKA) == 0x20, "BDICLAJIEKA size mismatch");
static_assert(offsetof(BDICLAJIEKA, CEFLLELKFOP) == 0x10, "BDICLAJIEKA.CEFLLELKFOP offset mismatch");
static_assert(offsetof(BDICLAJIEKA, LMDLPAPLEBK) == 0x18, "BDICLAJIEKA.LMDLPAPLEBK offset mismatch");
UNITYSDK_DIAG_POP
