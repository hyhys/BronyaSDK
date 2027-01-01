#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBANKMDBDNL_FDECKNMAAMG_OFFSET UNITYSDK_OFFSET(0xC5B6B90)
#define LBANKMDBDNL_KNNCCLDKFGO_OFFSET UNITYSDK_OFFSET(0xC5B7140)
#define LBANKMDBDNL_FDECKNMAAMG_OFFSET_2 UNITYSDK_OFFSET(0xC5B71D0)
#define LBANKMDBDNL_KNNCCLDKFGO_OFFSET_2 UNITYSDK_OFFSET(0xC5B75B0)
#define LBANKMDBDNL_KDHEFGKOEGJ_OFFSET UNITYSDK_OFFSET(0xC5B6C20)
#define LBANKMDBDNL_KDHEFGKOEGJ_OFFSET_2 UNITYSDK_OFFSET(0xC5B7260)
#define LBANKMDBDNL_KDHEFGKOEGJ_OFFSET_3 UNITYSDK_OFFSET(0xC5B7640)
#define LBANKMDBDNL_AIJLLFGIIND_OFFSET UNITYSDK_OFFSET(0xC5B7990)
#define LBANKMDBDNL_AIJLLFGIIND_OFFSET_2 UNITYSDK_OFFSET(0xC5B7B40)
#define LBANKMDBDNL_AIJLLFGIIND_OFFSET_3 UNITYSDK_OFFSET(0xC5B7CF0)
#define LBANKMDBDNL_PEKDEJEEOLG_OFFSET UNITYSDK_OFFSET(0xC5B6F70)

namespace offsets {
struct LBANKMDBDNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58850u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FDECKNMAAMG = 0xC5B6B90u;
    static constexpr ::std::uintptr_t kRva_KNNCCLDKFGO = 0xC5B7140u;
    static constexpr ::std::uintptr_t kRva_FDECKNMAAMG_2 = 0xC5B71D0u;
    static constexpr ::std::uintptr_t kRva_KNNCCLDKFGO_2 = 0xC5B75B0u;
    static constexpr ::std::uintptr_t kRva_KDHEFGKOEGJ = 0xC5B6C20u;
    static constexpr ::std::uintptr_t kRva_KDHEFGKOEGJ_2 = 0xC5B7260u;
    static constexpr ::std::uintptr_t kRva_KDHEFGKOEGJ_3 = 0xC5B7640u;
    static constexpr ::std::uintptr_t kRva_AIJLLFGIIND = 0xC5B7990u;
    static constexpr ::std::uintptr_t kRva_AIJLLFGIIND_2 = 0xC5B7B40u;
    static constexpr ::std::uintptr_t kRva_AIJLLFGIIND_3 = 0xC5B7CF0u;
    static constexpr ::std::uintptr_t kRva_PEKDEJEEOLG = 0xC5B6F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBANKMDBDNL_TypeDefinitionIndex = 58850u;
#pragma pack(push, 1)
class LBANKMDBDNL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FDECKNMAAMG = ::System::String* (*)(::RPG::GameCore::NPCDataRow*, const ::MethodInfo*);
    struct Hook_FDECKNMAAMG { static constexpr ::std::uintptr_t rva = 0xC5B6B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDECKNMAAMG"; using Fn = Fn_FDECKNMAAMG; };
    static ::System::String* FDECKNMAAMG(::RPG::GameCore::NPCDataRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBANKMDBDNL_FDECKNMAAMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::NPCDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBANKMDBDNL_FDECKNMAAMG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KNNCCLDKFGO = ::System::String* (*)(::RPG::GameCore::NPCDataRow*, const ::MethodInfo*);
    struct Hook_KNNCCLDKFGO { static constexpr ::std::uintptr_t rva = 0xC5B7140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNNCCLDKFGO"; using Fn = Fn_KNNCCLDKFGO; };
    static ::System::String* KNNCCLDKFGO(::RPG::GameCore::NPCDataRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBANKMDBDNL_KNNCCLDKFGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::NPCDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBANKMDBDNL_KNNCCLDKFGO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FDECKNMAAMG_2 = ::System::String* (*)(::RPG::GameCore::StoryCharacterRow*, const ::MethodInfo*);
    struct Hook_FDECKNMAAMG_2 { static constexpr ::std::uintptr_t rva = 0xC5B71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDECKNMAAMG"; using Fn = Fn_FDECKNMAAMG_2; };
    static ::System::String* FDECKNMAAMG_2(::RPG::GameCore::StoryCharacterRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBANKMDBDNL_FDECKNMAAMG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::StoryCharacterRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBANKMDBDNL_FDECKNMAAMG_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KNNCCLDKFGO_2 = ::System::String* (*)(::RPG::GameCore::StoryCharacterRow*, const ::MethodInfo*);
    struct Hook_KNNCCLDKFGO_2 { static constexpr ::std::uintptr_t rva = 0xC5B75B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNNCCLDKFGO"; using Fn = Fn_KNNCCLDKFGO_2; };
    static ::System::String* KNNCCLDKFGO_2(::RPG::GameCore::StoryCharacterRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBANKMDBDNL_KNNCCLDKFGO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::StoryCharacterRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBANKMDBDNL_KNNCCLDKFGO_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KDHEFGKOEGJ = ::System::Boolean (*)(::RPG::GameCore::NPCDataRow*, const ::MethodInfo*);
    struct Hook_KDHEFGKOEGJ { static constexpr ::std::uintptr_t rva = 0xC5B6C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDHEFGKOEGJ"; using Fn = Fn_KDHEFGKOEGJ; };
    static ::System::Boolean KDHEFGKOEGJ(::RPG::GameCore::NPCDataRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBANKMDBDNL_KDHEFGKOEGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::NPCDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBANKMDBDNL_KDHEFGKOEGJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KDHEFGKOEGJ_2 = ::System::Boolean (*)(::RPG::GameCore::StoryCharacterRow*, const ::MethodInfo*);
    struct Hook_KDHEFGKOEGJ_2 { static constexpr ::std::uintptr_t rva = 0xC5B7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDHEFGKOEGJ"; using Fn = Fn_KDHEFGKOEGJ_2; };
    static ::System::Boolean KDHEFGKOEGJ_2(::RPG::GameCore::StoryCharacterRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBANKMDBDNL_KDHEFGKOEGJ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::StoryCharacterRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBANKMDBDNL_KDHEFGKOEGJ_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KDHEFGKOEGJ_3 = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_KDHEFGKOEGJ_3 { static constexpr ::std::uintptr_t rva = 0xC5B7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDHEFGKOEGJ"; using Fn = Fn_KDHEFGKOEGJ_3; };
    static ::System::Boolean KDHEFGKOEGJ_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBANKMDBDNL_KDHEFGKOEGJ_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBANKMDBDNL_KDHEFGKOEGJ_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AIJLLFGIIND = ::System::Boolean (*)(::RPG::GameCore::NPCDataRow*, const ::MethodInfo*);
    struct Hook_AIJLLFGIIND { static constexpr ::std::uintptr_t rva = 0xC5B7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJLLFGIIND"; using Fn = Fn_AIJLLFGIIND; };
    static ::System::Boolean AIJLLFGIIND(::RPG::GameCore::NPCDataRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBANKMDBDNL_AIJLLFGIIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::NPCDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBANKMDBDNL_AIJLLFGIIND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AIJLLFGIIND_2 = ::System::Boolean (*)(::RPG::GameCore::StoryCharacterRow*, const ::MethodInfo*);
    struct Hook_AIJLLFGIIND_2 { static constexpr ::std::uintptr_t rva = 0xC5B7B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJLLFGIIND"; using Fn = Fn_AIJLLFGIIND_2; };
    static ::System::Boolean AIJLLFGIIND_2(::RPG::GameCore::StoryCharacterRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBANKMDBDNL_AIJLLFGIIND_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::StoryCharacterRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBANKMDBDNL_AIJLLFGIIND_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AIJLLFGIIND_3 = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AIJLLFGIIND_3 { static constexpr ::std::uintptr_t rva = 0xC5B7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJLLFGIIND"; using Fn = Fn_AIJLLFGIIND_3; };
    static ::System::Boolean AIJLLFGIIND_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBANKMDBDNL_AIJLLFGIIND_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBANKMDBDNL_AIJLLFGIIND_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PEKDEJEEOLG = ::RPG::GameCore::PamSkinConfigRow* (*)(const ::MethodInfo*);
    struct Hook_PEKDEJEEOLG { static constexpr ::std::uintptr_t rva = 0xC5B6F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEKDEJEEOLG"; using Fn = Fn_PEKDEJEEOLG; };
    static ::RPG::GameCore::PamSkinConfigRow* PEKDEJEEOLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBANKMDBDNL_PEKDEJEEOLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PamSkinConfigRow* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBANKMDBDNL_PEKDEJEEOLG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBANKMDBDNL) == 0x10, "LBANKMDBDNL size mismatch");
UNITYSDK_DIAG_POP
