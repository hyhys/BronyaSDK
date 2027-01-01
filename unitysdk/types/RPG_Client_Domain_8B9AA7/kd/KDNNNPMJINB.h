#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/fb/FBKKFMONGAA.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftDirectionType.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/pl/PLHLAIJKMOD.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define KDNNNPMJINB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E51A800)
#define KDNNNPMJINB_MAPIDKMGMIE_OFFSET UNITYSDK_OFFSET(0x1E52FE90)
#define KDNNNPMJINB_LICOGDLBFGE_OFFSET UNITYSDK_OFFSET(0x1E52FEE0)

namespace offsets {
struct KDNNNPMJINB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43399u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHEALPINCGL = 0x18u;
    static constexpr ::std::size_t kField_JGLJCHGAIHP = 0x1Cu;
    static constexpr ::std::size_t kField_BGNACBGBMHG = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E51A800u;
    static constexpr ::std::uintptr_t kRva_MAPIDKMGMIE = 0x1E52FE90u;
    static constexpr int kSlot_MAPIDKMGMIE = 4;
    static constexpr ::std::uintptr_t kRva_LICOGDLBFGE = 0x1E52FEE0u;
    static constexpr int kSlot_LICOGDLBFGE = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDNNNPMJINB_TypeDefinitionIndex = 43399u;
#pragma pack(push, 1)
class KDNNNPMJINB : public ::FBKKFMONGAA {
public:
    using u_u_O = ::KDNNNPMJINB__u_u_O;
    using u_u_c = ::KDNNNPMJINB__u_u_c;
    using u_u_c_u_DisplayClass5_0 = ::KDNNNPMJINB__u_u_c_u_DisplayClass5_0;
    using m_IterateAffectedCells_d_u_5 = ::KDNNNPMJINB__m_IterateAffectedCells_d_u_5;
    ::System::Single OHEALPINCGL; // 0x18
    ::UnityEngine::Vector2Int JGLJCHGAIHP; // 0x1C
    ::RPG::Client::MechCraft::MechCraftDirectionType BGNACBGBMHG; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::RPG::Client::MechCraft::MechCraftDirectionType, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E51A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::RPG::Client::MechCraft::MechCraftDirectionType a2, ::UnityEngine::Vector2Int a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDNNNPMJINB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::Client::MechCraft::MechCraftDirectionType, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDNNNPMJINB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MAPIDKMGMIE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MAPIDKMGMIE { static constexpr ::std::uintptr_t rva = 0x1E52FE90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAPIDKMGMIE"; using Fn = Fn_MAPIDKMGMIE; };
    ::System::Single MAPIDKMGMIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDNNNPMJINB_MAPIDKMGMIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDNNNPMJINB_MAPIDKMGMIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_MAPIDKMGMIE() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LICOGDLBFGE = ::Il2CppObject* (*)(void*, ::CHGHIALKMFM*, ::PLHLAIJKMOD, const ::MethodInfo*);
    struct Hook_LICOGDLBFGE { static constexpr ::std::uintptr_t rva = 0x1E52FEE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LICOGDLBFGE"; using Fn = Fn_LICOGDLBFGE; };
    ::Il2CppObject* LICOGDLBFGE(::CHGHIALKMFM* a1, ::PLHLAIJKMOD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDNNNPMJINB_LICOGDLBFGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CHGHIALKMFM*, ::PLHLAIJKMOD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDNNNPMJINB_LICOGDLBFGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LICOGDLBFGE(::CHGHIALKMFM* a1, ::PLHLAIJKMOD a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDNNNPMJINB) == 0x28, "KDNNNPMJINB size mismatch");
static_assert(offsetof(KDNNNPMJINB, OHEALPINCGL) == 0x18, "KDNNNPMJINB.OHEALPINCGL offset mismatch");
static_assert(offsetof(KDNNNPMJINB, JGLJCHGAIHP) == 0x1C, "KDNNNPMJINB.JGLJCHGAIHP offset mismatch");
static_assert(offsetof(KDNNNPMJINB, BGNACBGBMHG) == 0x24, "KDNNNPMJINB.BGNACBGBMHG offset mismatch");
UNITYSDK_DIAG_POP
