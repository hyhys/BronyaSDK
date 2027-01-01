#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/fb/FBKKFMONGAA.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/pl/PLHLAIJKMOD.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define JINPMMMOFHK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E51A7F0)
#define JINPMMMOFHK_MAPIDKMGMIE_OFFSET UNITYSDK_OFFSET(0x1E528A50)
#define JINPMMMOFHK_LICOGDLBFGE_OFFSET UNITYSDK_OFFSET(0x1E528AA0)
#define JINPMMMOFHK_ITERATEAFFECTEDCELLS_G_ISINRANGE_4_0_OFFSET UNITYSDK_OFFSET(0x1E5295F0)

namespace offsets {
struct JINPMMMOFHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43398u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHEALPINCGL = 0x18u;
    static constexpr ::std::size_t kField_JGLJCHGAIHP = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E51A7F0u;
    static constexpr ::std::uintptr_t kRva_MAPIDKMGMIE = 0x1E528A50u;
    static constexpr int kSlot_MAPIDKMGMIE = 4;
    static constexpr ::std::uintptr_t kRva_LICOGDLBFGE = 0x1E528AA0u;
    static constexpr int kSlot_LICOGDLBFGE = 5;
    static constexpr ::std::uintptr_t kRva_m_IterateAffectedCells_g_u_IsInRange_4_0 = 0x1E5295F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JINPMMMOFHK_TypeDefinitionIndex = 43398u;
#pragma pack(push, 1)
class JINPMMMOFHK : public ::FBKKFMONGAA {
public:
    ::System::Single OHEALPINCGL; // 0x18
    ::UnityEngine::Vector2Int JGLJCHGAIHP; // 0x1C
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E51A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JINPMMMOFHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JINPMMMOFHK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MAPIDKMGMIE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MAPIDKMGMIE { static constexpr ::std::uintptr_t rva = 0x1E528A50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAPIDKMGMIE"; using Fn = Fn_MAPIDKMGMIE; };
    ::System::Single MAPIDKMGMIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JINPMMMOFHK_MAPIDKMGMIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JINPMMMOFHK_MAPIDKMGMIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_MAPIDKMGMIE() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LICOGDLBFGE = ::Il2CppObject* (*)(void*, ::CHGHIALKMFM*, ::PLHLAIJKMOD, const ::MethodInfo*);
    struct Hook_LICOGDLBFGE { static constexpr ::std::uintptr_t rva = 0x1E528AA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LICOGDLBFGE"; using Fn = Fn_LICOGDLBFGE; };
    ::Il2CppObject* LICOGDLBFGE(::CHGHIALKMFM* a1, ::PLHLAIJKMOD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JINPMMMOFHK_LICOGDLBFGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CHGHIALKMFM*, ::PLHLAIJKMOD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JINPMMMOFHK_LICOGDLBFGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LICOGDLBFGE(::CHGHIALKMFM* a1, ::PLHLAIJKMOD a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_m_IterateAffectedCells_g_u_IsInRange_4_0 = ::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_m_IterateAffectedCells_g_u_IsInRange_4_0 { static constexpr ::std::uintptr_t rva = 0x1E5295F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IterateAffectedCells>g__IsInRange|4_0"; using Fn = Fn_m_IterateAffectedCells_g_u_IsInRange_4_0; };
    ::System::Boolean m_IterateAffectedCells_g_u_IsInRange_4_0(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JINPMMMOFHK_ITERATEAFFECTEDCELLS_G_ISINRANGE_4_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JINPMMMOFHK_ITERATEAFFECTEDCELLS_G_ISINRANGE_4_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JINPMMMOFHK) == 0x28, "JINPMMMOFHK size mismatch");
static_assert(offsetof(JINPMMMOFHK, OHEALPINCGL) == 0x18, "JINPMMMOFHK.OHEALPINCGL offset mismatch");
static_assert(offsetof(JINPMMMOFHK, JGLJCHGAIHP) == 0x1C, "JINPMMMOFHK.JGLJCHGAIHP offset mismatch");
UNITYSDK_DIAG_POP
