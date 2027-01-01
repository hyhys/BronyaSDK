#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGGEFMPCOLN_EMPJKLCECFH_OFFSET UNITYSDK_OFFSET(0x171A79C0)
#define FGGEFMPCOLN_KALIOKHPGLL_OFFSET UNITYSDK_OFFSET(0x171A7E90)
#define FGGEFMPCOLN_CKOCCOFBBNK_OFFSET UNITYSDK_OFFSET(0x171A8110)
#define FGGEFMPCOLN_CKOCCOFBBNK_OFFSET_2 UNITYSDK_OFFSET(0x171A8310)
#define FGGEFMPCOLN_AJMACDJHGHE_OFFSET UNITYSDK_OFFSET(0x171A8780)
#define FGGEFMPCOLN_HFLGAELOHNI_OFFSET UNITYSDK_OFFSET(0x171A8260)
#define FGGEFMPCOLN_BCPOKGLOLOC_OFFSET UNITYSDK_OFFSET(0x171A8800)

namespace offsets {
struct FGGEFMPCOLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62088u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EMPJKLCECFH = 0x171A79C0u;
    static constexpr ::std::uintptr_t kRva_KALIOKHPGLL = 0x171A7E90u;
    static constexpr ::std::uintptr_t kRva_CKOCCOFBBNK = 0x171A8110u;
    static constexpr ::std::uintptr_t kRva_CKOCCOFBBNK_2 = 0x171A8310u;
    static constexpr ::std::uintptr_t kRva_AJMACDJHGHE = 0x171A8780u;
    static constexpr ::std::uintptr_t kRva_HFLGAELOHNI = 0x171A8260u;
    static constexpr ::std::uintptr_t kRva_BCPOKGLOLOC = 0x171A8800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGGEFMPCOLN_TypeDefinitionIndex = 62088u;
#pragma pack(push, 1)
class FGGEFMPCOLN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EMPJKLCECFH = ::System::Void (*)(::RPG::Client::BattleAssetPreload*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, ::Il2CppDictionary<::System::UInt32, ::System::String*>*, ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EMPJKLCECFH { static constexpr ::std::uintptr_t rva = 0x171A79C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMPJKLCECFH"; using Fn = Fn_EMPJKLCECFH; };
    static ::System::Void EMPJKLCECFH(::RPG::Client::BattleAssetPreload* a1, ::Il2CppDictionary<::System::UInt32, ::System::Int32>* a2, ::Il2CppDictionary<::System::UInt32, ::System::String*>* a3, ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGGEFMPCOLN_EMPJKLCECFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BattleAssetPreload*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, ::Il2CppDictionary<::System::UInt32, ::System::String*>*, ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGGEFMPCOLN_EMPJKLCECFH_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KALIOKHPGLL = ::System::Void (*)(::RPG::Client::BattleAssetPreload*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KALIOKHPGLL { static constexpr ::std::uintptr_t rva = 0x171A7E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KALIOKHPGLL"; using Fn = Fn_KALIOKHPGLL; };
    static ::System::Void KALIOKHPGLL(::RPG::Client::BattleAssetPreload* a1, ::Il2CppList<::System::UInt32>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGGEFMPCOLN_KALIOKHPGLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BattleAssetPreload*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGGEFMPCOLN_KALIOKHPGLL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CKOCCOFBBNK = ::System::Void (*)(::RPG::Client::BattleAssetPreload*, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CKOCCOFBBNK { static constexpr ::std::uintptr_t rva = 0x171A8110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKOCCOFBBNK"; using Fn = Fn_CKOCCOFBBNK; };
    static ::System::Void CKOCCOFBBNK(::RPG::Client::BattleAssetPreload* a1, ::Il2CppArray<::System::UInt32>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGGEFMPCOLN_CKOCCOFBBNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BattleAssetPreload*, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGGEFMPCOLN_CKOCCOFBBNK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CKOCCOFBBNK_2 = ::System::Void (*)(::RPG::Client::BattleAssetPreload*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CKOCCOFBBNK_2 { static constexpr ::std::uintptr_t rva = 0x171A8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKOCCOFBBNK"; using Fn = Fn_CKOCCOFBBNK_2; };
    static ::System::Void CKOCCOFBBNK_2(::RPG::Client::BattleAssetPreload* a1, ::Il2CppDictionary<::System::UInt32, ::System::Int32>* a2, ::Il2CppObject* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGGEFMPCOLN_CKOCCOFBBNK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BattleAssetPreload*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGGEFMPCOLN_CKOCCOFBBNK_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AJMACDJHGHE = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_AJMACDJHGHE { static constexpr ::std::uintptr_t rva = 0x171A8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJMACDJHGHE"; using Fn = Fn_AJMACDJHGHE; };
    static ::System::UInt32 AJMACDJHGHE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGGEFMPCOLN_AJMACDJHGHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGGEFMPCOLN_AJMACDJHGHE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HFLGAELOHNI = ::System::Void (*)(::RPG::Client::BattleAssetPreload*, ::Il2CppArray<::System::UInt32>*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HFLGAELOHNI { static constexpr ::std::uintptr_t rva = 0x171A8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFLGAELOHNI"; using Fn = Fn_HFLGAELOHNI; };
    static ::System::Void HFLGAELOHNI(::RPG::Client::BattleAssetPreload* a1, ::Il2CppArray<::System::UInt32>* a2, ::Il2CppDictionary<::System::UInt32, ::System::Int32>* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGGEFMPCOLN_HFLGAELOHNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BattleAssetPreload*, ::Il2CppArray<::System::UInt32>*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGGEFMPCOLN_HFLGAELOHNI_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BCPOKGLOLOC = ::System::Void (*)(::RPG::Client::BattleAssetPreload*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, ::Il2CppObject*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BCPOKGLOLOC { static constexpr ::std::uintptr_t rva = 0x171A8800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCPOKGLOLOC"; using Fn = Fn_BCPOKGLOLOC; };
    static ::System::Void BCPOKGLOLOC(::RPG::Client::BattleAssetPreload* a1, ::Il2CppDictionary<::System::UInt32, ::System::Int32>* a2, ::Il2CppObject* a3, ::System::UInt32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGGEFMPCOLN_BCPOKGLOLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BattleAssetPreload*, ::Il2CppDictionary<::System::UInt32, ::System::Int32>*, ::Il2CppObject*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGGEFMPCOLN_BCPOKGLOLOC_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGGEFMPCOLN) == 0x10, "FGGEFMPCOLN size mismatch");
UNITYSDK_DIAG_POP
