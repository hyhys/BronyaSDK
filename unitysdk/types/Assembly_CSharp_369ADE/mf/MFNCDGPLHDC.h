#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFNCDGPLHDC_CTOR_OFFSET UNITYSDK_OFFSET(0xC942580)
#define MFNCDGPLHDC_DJPOOEOFGFF_OFFSET UNITYSDK_OFFSET(0xC942590)
#define MFNCDGPLHDC_JGJJKDKJILP_OFFSET UNITYSDK_OFFSET(0xC942870)
#define MFNCDGPLHDC_NIMEEICFLCA_OFFSET UNITYSDK_OFFSET(0xC942BD0)
#define MFNCDGPLHDC_GPLEDJMMHLE_OFFSET UNITYSDK_OFFSET(0xC942C20)
#define MFNCDGPLHDC_EHJLKCKNCPB_OFFSET UNITYSDK_OFFSET(0xC942C90)

namespace offsets {
struct MFNCDGPLHDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68212u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BABBJILOOAL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC942580u;
    static constexpr ::std::uintptr_t kRva_DJPOOEOFGFF = 0xC942590u;
    static constexpr ::std::uintptr_t kRva_JGJJKDKJILP = 0xC942870u;
    static constexpr ::std::uintptr_t kRva_NIMEEICFLCA = 0xC942BD0u;
    static constexpr ::std::uintptr_t kRva_GPLEDJMMHLE = 0xC942C20u;
    static constexpr ::std::uintptr_t kRva_EHJLKCKNCPB = 0xC942C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFNCDGPLHDC_TypeDefinitionIndex = 68212u;
#pragma pack(push, 1)
class MFNCDGPLHDC : public ::Il2CppObject {
public:
    using u_u_c = ::MFNCDGPLHDC__u_u_c;
    ::NDPFOOJIAIJ* BABBJILOOAL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC942580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDPFOOJIAIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNCDGPLHDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNCDGPLHDC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJPOOEOFGFF = ::RPG::Client::GridFightRole* (*)(void*, ::CDEAABODKCP*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DJPOOEOFGFF { static constexpr ::std::uintptr_t rva = 0xC942590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJPOOEOFGFF"; using Fn = Fn_DJPOOEOFGFF; };
    ::RPG::Client::GridFightRole* DJPOOEOFGFF(::CDEAABODKCP* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNCDGPLHDC_DJPOOEOFGFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::CDEAABODKCP*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNCDGPLHDC_DJPOOEOFGFF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JGJJKDKJILP = ::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JGJJKDKJILP { static constexpr ::std::uintptr_t rva = 0xC942870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGJJKDKJILP"; using Fn = Fn_JGJJKDKJILP; };
    ::RPG::Client::GridFightRole* JGJJKDKJILP(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNCDGPLHDC_JGJJKDKJILP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNCDGPLHDC_JGJJKDKJILP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NIMEEICFLCA = ::RPG::Client::GridFightForgeItemData* (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*);
    struct Hook_NIMEEICFLCA { static constexpr ::std::uintptr_t rva = 0xC942BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIMEEICFLCA"; using Fn = Fn_NIMEEICFLCA; };
    ::RPG::Client::GridFightForgeItemData* NIMEEICFLCA(::DDAMEHEPOBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNCDGPLHDC_NIMEEICFLCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightForgeItemData* (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNCDGPLHDC_NIMEEICFLCA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPLEDJMMHLE = ::RPG::Client::GridFightNPC* (*)(void*, ::GGAKNLJJNEI*, const ::MethodInfo*);
    struct Hook_GPLEDJMMHLE { static constexpr ::std::uintptr_t rva = 0xC942C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLEDJMMHLE"; using Fn = Fn_GPLEDJMMHLE; };
    ::RPG::Client::GridFightNPC* GPLEDJMMHLE(::GGAKNLJJNEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNCDGPLHDC_GPLEDJMMHLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightNPC* (*)(void*, ::GGAKNLJJNEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNCDGPLHDC_GPLEDJMMHLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHJLKCKNCPB = ::RPG::Client::GridFightProjection* (*)(void*, ::FPHPFJLAJDK*, const ::MethodInfo*);
    struct Hook_EHJLKCKNCPB { static constexpr ::std::uintptr_t rva = 0xC942C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHJLKCKNCPB"; using Fn = Fn_EHJLKCKNCPB; };
    ::RPG::Client::GridFightProjection* EHJLKCKNCPB(::FPHPFJLAJDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNCDGPLHDC_EHJLKCKNCPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightProjection* (*)(void*, ::FPHPFJLAJDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNCDGPLHDC_EHJLKCKNCPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFNCDGPLHDC) == 0x18, "MFNCDGPLHDC size mismatch");
static_assert(offsetof(MFNCDGPLHDC, BABBJILOOAL) == 0x10, "MFNCDGPLHDC.BABBJILOOAL offset mismatch");
UNITYSDK_DIAG_POP
