#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityRelationType.h"

#define AHHPBAJCGNL_CTOR_OFFSET UNITYSDK_OFFSET(0xF589EF0)
#define AHHPBAJCGNL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF55FFB0)
#define AHHPBAJCGNL_CLEAR_OFFSET UNITYSDK_OFFSET(0xF589540)
#define AHHPBAJCGNL_ICJGMELMLGO_OFFSET UNITYSDK_OFFSET(0xF5895C0)
#define AHHPBAJCGNL_ILLNHBFACKF_OFFSET UNITYSDK_OFFSET(0xF589630)
#define AHHPBAJCGNL_KDGBMLINFLK_OFFSET UNITYSDK_OFFSET(0xF589690)
#define AHHPBAJCGNL_ACDGPABGIFE_OFFSET UNITYSDK_OFFSET(0xF5896F0)
#define AHHPBAJCGNL_GDGNJOOLBLI_OFFSET UNITYSDK_OFFSET(0xF589750)
#define AHHPBAJCGNL_AEFAFKBFGJI_OFFSET UNITYSDK_OFFSET(0xF589CA0)
#define AHHPBAJCGNL_ONLKDCCEONA_OFFSET UNITYSDK_OFFSET(0xF589D60)
#define AHHPBAJCGNL_CGBIIJDILKC_OFFSET UNITYSDK_OFFSET(0xF589E30)
#define AHHPBAJCGNL_DGLGGFMADDD_OFFSET UNITYSDK_OFFSET(0xF589E80)
#define AHHPBAJCGNL_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0xF589E90)

namespace offsets {
struct AHHPBAJCGNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57330u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFBKPAJPBPA = 0x10u;
    static constexpr ::std::size_t kField_IEGBIPMGBPA = 0x18u;
    static constexpr ::std::size_t kField_HJEGLHKGFFG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF589EF0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF55FFB0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF589540u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_ICJGMELMLGO = 0xF5895C0u;
    static constexpr ::std::uintptr_t kRva_ILLNHBFACKF = 0xF589630u;
    static constexpr ::std::uintptr_t kRva_KDGBMLINFLK = 0xF589690u;
    static constexpr ::std::uintptr_t kRva_ACDGPABGIFE = 0xF5896F0u;
    static constexpr ::std::uintptr_t kRva_GDGNJOOLBLI = 0xF589750u;
    static constexpr ::std::uintptr_t kRva_AEFAFKBFGJI = 0xF589CA0u;
    static constexpr ::std::uintptr_t kRva_ONLKDCCEONA = 0xF589D60u;
    static constexpr ::std::uintptr_t kRva_CGBIIJDILKC = 0xF589E30u;
    static constexpr ::std::uintptr_t kRva_DGLGGFMADDD = 0xF589E80u;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0xF589E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHHPBAJCGNL_TypeDefinitionIndex = 57330u;
#pragma pack(push, 1)
class AHHPBAJCGNL : public ::Il2CppObject {
public:
    ::Il2CppList<::ILBLENPMJED>* LFBKPAJPBPA; // 0x10
    ::AGFIJHNPHOJ* IEGBIPMGBPA; // 0x18
    ::RPG::GameCore::EntityRelationType HJEGLHKGFFG; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF589EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHPBAJCGNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHPBAJCGNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::AGFIJHNPHOJ*, ::RPG::GameCore::EntityRelationType, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF55FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::AGFIJHNPHOJ* a1, ::RPG::GameCore::EntityRelationType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHPBAJCGNL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGFIJHNPHOJ*, ::RPG::GameCore::EntityRelationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHPBAJCGNL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF589540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHPBAJCGNL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHPBAJCGNL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ICJGMELMLGO = ::System::Void (*)(void*, ::RPG::GameCore::EntityRelationMemberType, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ICJGMELMLGO { static constexpr ::std::uintptr_t rva = 0xF5895C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICJGMELMLGO"; using Fn = Fn_ICJGMELMLGO; };
    ::System::Void ICJGMELMLGO(::RPG::GameCore::EntityRelationMemberType a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHPBAJCGNL_ICJGMELMLGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityRelationMemberType, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHPBAJCGNL_ICJGMELMLGO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ILLNHBFACKF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ILLNHBFACKF { static constexpr ::std::uintptr_t rva = 0xF589630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILLNHBFACKF"; using Fn = Fn_ILLNHBFACKF; };
    ::System::Void ILLNHBFACKF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHPBAJCGNL_ILLNHBFACKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHPBAJCGNL_ILLNHBFACKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDGBMLINFLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDGBMLINFLK { static constexpr ::std::uintptr_t rva = 0xF589690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDGBMLINFLK"; using Fn = Fn_KDGBMLINFLK; };
    ::System::Void KDGBMLINFLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHPBAJCGNL_KDGBMLINFLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHPBAJCGNL_KDGBMLINFLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACDGPABGIFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACDGPABGIFE { static constexpr ::std::uintptr_t rva = 0xF5896F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDGPABGIFE"; using Fn = Fn_ACDGPABGIFE; };
    ::System::Void ACDGPABGIFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHPBAJCGNL_ACDGPABGIFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHPBAJCGNL_ACDGPABGIFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GDGNJOOLBLI = ::System::Void (*)(void*, ::RPG::GameCore::EntityRelationMemberType, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_GDGNJOOLBLI { static constexpr ::std::uintptr_t rva = 0xF589750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDGNJOOLBLI"; using Fn = Fn_GDGNJOOLBLI; };
    ::System::Void GDGNJOOLBLI(::RPG::GameCore::EntityRelationMemberType a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHPBAJCGNL_GDGNJOOLBLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityRelationMemberType, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHPBAJCGNL_GDGNJOOLBLI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AEFAFKBFGJI = ::RPG::GameCore::EntityRelationMemberType (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AEFAFKBFGJI { static constexpr ::std::uintptr_t rva = 0xF589CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEFAFKBFGJI"; using Fn = Fn_AEFAFKBFGJI; };
    ::RPG::GameCore::EntityRelationMemberType AEFAFKBFGJI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHPBAJCGNL_AEFAFKBFGJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityRelationMemberType (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHPBAJCGNL_AEFAFKBFGJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONLKDCCEONA = ::System::Int32 (*)(void*, ::RPG::GameCore::EntityRelationMemberType, const ::MethodInfo*);
    struct Hook_ONLKDCCEONA { static constexpr ::std::uintptr_t rva = 0xF589D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONLKDCCEONA"; using Fn = Fn_ONLKDCCEONA; };
    ::System::Int32 ONLKDCCEONA(::RPG::GameCore::EntityRelationMemberType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHPBAJCGNL_ONLKDCCEONA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::EntityRelationMemberType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHPBAJCGNL_ONLKDCCEONA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGBIIJDILKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGBIIJDILKC { static constexpr ::std::uintptr_t rva = 0xF589E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGBIIJDILKC"; using Fn = Fn_CGBIIJDILKC; };
    ::System::Void CGBIIJDILKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHPBAJCGNL_CGBIIJDILKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHPBAJCGNL_CGBIIJDILKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGLGGFMADDD = ::RPG::GameCore::EntityRelationType (*)(void*, const ::MethodInfo*);
    struct Hook_DGLGGFMADDD { static constexpr ::std::uintptr_t rva = 0xF589E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGLGGFMADDD"; using Fn = Fn_DGLGGFMADDD; };
    ::RPG::GameCore::EntityRelationType DGLGGFMADDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHPBAJCGNL_DGLGGFMADDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityRelationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHPBAJCGNL_DGLGGFMADDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0xF589E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHHPBAJCGNL_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHHPBAJCGNL_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHHPBAJCGNL) == 0x28, "AHHPBAJCGNL size mismatch");
static_assert(offsetof(AHHPBAJCGNL, LFBKPAJPBPA) == 0x10, "AHHPBAJCGNL.LFBKPAJPBPA offset mismatch");
static_assert(offsetof(AHHPBAJCGNL, IEGBIPMGBPA) == 0x18, "AHHPBAJCGNL.IEGBIPMGBPA offset mismatch");
static_assert(offsetof(AHHPBAJCGNL, HJEGLHKGFFG) == 0x20, "AHHPBAJCGNL.HJEGLHKGFFG offset mismatch");
UNITYSDK_DIAG_POP
