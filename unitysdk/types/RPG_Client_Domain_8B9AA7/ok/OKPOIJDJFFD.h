#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define OKPOIJDJFFD_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x1E53F4F0)
#define OKPOIJDJFFD_PKADDEPKJFN_OFFSET_2 UNITYSDK_OFFSET(0x1E53F5F0)
#define OKPOIJDJFFD_GBKENJOKAPP_OFFSET UNITYSDK_OFFSET(0x1E53F740)
#define OKPOIJDJFFD_MNAHPGHBGBI_OFFSET UNITYSDK_OFFSET(0x1E53ACB0)
#define OKPOIJDJFFD_FPAPFLOKEDG_OFFSET UNITYSDK_OFFSET(0x1E53F7A0)
#define OKPOIJDJFFD_JMDPFPLKMOD_OFFSET UNITYSDK_OFFSET(0x1E53F800)
#define OKPOIJDJFFD_KIGFMMEICPB_OFFSET UNITYSDK_OFFSET(0x1E53F840)

namespace offsets {
struct OKPOIJDJFFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43281u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x1E53F4F0u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN_2 = 0x1E53F5F0u;
    static constexpr ::std::uintptr_t kRva_GBKENJOKAPP = 0x1E53F740u;
    static constexpr ::std::uintptr_t kRva_MNAHPGHBGBI = 0x1E53ACB0u;
    static constexpr ::std::uintptr_t kRva_FPAPFLOKEDG = 0x1E53F7A0u;
    static constexpr ::std::uintptr_t kRva_JMDPFPLKMOD = 0x1E53F800u;
    static constexpr ::std::uintptr_t kRva_KIGFMMEICPB = 0x1E53F840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKPOIJDJFFD_TypeDefinitionIndex = 43281u;
#pragma pack(push, 1)
class OKPOIJDJFFD : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::OKPOIJDJFFD__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PKADDEPKJFN = ::Il2CppObject* (*)(::RPG::Client::MechCraft::MechCraftRotationType, ::UnityEngine::Vector2Int, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x1E53F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    static ::Il2CppObject* PKADDEPKJFN(::RPG::Client::MechCraft::MechCraftRotationType a1, ::UnityEngine::Vector2Int a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPOIJDJFFD_PKADDEPKJFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::MechCraft::MechCraftRotationType, ::UnityEngine::Vector2Int, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPOIJDJFFD_PKADDEPKJFN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PKADDEPKJFN_2 = ::UnityEngine::Vector2Int (*)(::RPG::Client::MechCraft::MechCraftRotationType, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN_2 { static constexpr ::std::uintptr_t rva = 0x1E53F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN_2; };
    static ::UnityEngine::Vector2Int PKADDEPKJFN_2(::RPG::Client::MechCraft::MechCraftRotationType a1, ::UnityEngine::Vector2Int a2, ::UnityEngine::Vector2Int a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPOIJDJFFD_PKADDEPKJFN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(::RPG::Client::MechCraft::MechCraftRotationType, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPOIJDJFFD_PKADDEPKJFN_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GBKENJOKAPP = ::RPG::Client::MechCraft::MechCraftRotationType (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GBKENJOKAPP { static constexpr ::std::uintptr_t rva = 0x1E53F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBKENJOKAPP"; using Fn = Fn_GBKENJOKAPP; };
    static ::RPG::Client::MechCraft::MechCraftRotationType GBKENJOKAPP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPOIJDJFFD_GBKENJOKAPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftRotationType (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPOIJDJFFD_GBKENJOKAPP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MNAHPGHBGBI = ::RPG::Client::MechCraft::MechCraftRotationType (*)(::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*);
    struct Hook_MNAHPGHBGBI { static constexpr ::std::uintptr_t rva = 0x1E53ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNAHPGHBGBI"; using Fn = Fn_MNAHPGHBGBI; };
    static ::RPG::Client::MechCraft::MechCraftRotationType MNAHPGHBGBI(::RPG::Client::MechCraft::MechCraftRotationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPOIJDJFFD_MNAHPGHBGBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftRotationType (*)(::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPOIJDJFFD_MNAHPGHBGBI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FPAPFLOKEDG = ::System::Int32 (*)(::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*);
    struct Hook_FPAPFLOKEDG { static constexpr ::std::uintptr_t rva = 0x1E53F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPAPFLOKEDG"; using Fn = Fn_FPAPFLOKEDG; };
    static ::System::Int32 FPAPFLOKEDG(::RPG::Client::MechCraft::MechCraftRotationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPOIJDJFFD_FPAPFLOKEDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPOIJDJFFD_FPAPFLOKEDG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JMDPFPLKMOD = ::System::Int32 (*)(::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*);
    struct Hook_JMDPFPLKMOD { static constexpr ::std::uintptr_t rva = 0x1E53F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMDPFPLKMOD"; using Fn = Fn_JMDPFPLKMOD; };
    static ::System::Int32 JMDPFPLKMOD(::RPG::Client::MechCraft::MechCraftRotationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPOIJDJFFD_JMDPFPLKMOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPOIJDJFFD_JMDPFPLKMOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KIGFMMEICPB = ::RPG::Client::MechCraft::MechCraftRotationType (*)(::RPG::Client::MechCraft::MechCraftRotationType, ::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*);
    struct Hook_KIGFMMEICPB { static constexpr ::std::uintptr_t rva = 0x1E53F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGFMMEICPB"; using Fn = Fn_KIGFMMEICPB; };
    static ::RPG::Client::MechCraft::MechCraftRotationType KIGFMMEICPB(::RPG::Client::MechCraft::MechCraftRotationType a1, ::RPG::Client::MechCraft::MechCraftRotationType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKPOIJDJFFD_KIGFMMEICPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftRotationType (*)(::RPG::Client::MechCraft::MechCraftRotationType, ::RPG::Client::MechCraft::MechCraftRotationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKPOIJDJFFD_KIGFMMEICPB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKPOIJDJFFD) == 0x10, "OKPOIJDJFFD size mismatch");
UNITYSDK_DIAG_POP
