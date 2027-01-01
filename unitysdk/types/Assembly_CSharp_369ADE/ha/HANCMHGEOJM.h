#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bm/BMIKHDAIIMO.h"

#define HANCMHGEOJM_CTOR_OFFSET UNITYSDK_OFFSET(0x1763E070)
#define HANCMHGEOJM_LBHFAIAKKBO_OFFSET UNITYSDK_OFFSET(0x1763E100)
#define HANCMHGEOJM_OCELGEGCHLH_OFFSET UNITYSDK_OFFSET(0x1763E140)
#define HANCMHGEOJM_HCNNNELBIBC_OFFSET UNITYSDK_OFFSET(0x1763E1B0)
#define HANCMHGEOJM_KGOMOMECIHL_OFFSET UNITYSDK_OFFSET(0x1763E2B0)
#define HANCMHGEOJM_HFHLAHLONIJ_OFFSET UNITYSDK_OFFSET(0x1763E800)
#define HANCMHGEOJM_N_0_OFFSET UNITYSDK_OFFSET(0x1763F080)

namespace offsets {
struct HANCMHGEOJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77242u;
    static constexpr ::std::size_t kSize = 0x2A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHBFNMDLILM = 0x290u;
    static constexpr ::std::size_t kField_ENNBKAEMKHD = 0x294u;
    static constexpr ::std::size_t kField_ONAFKLJMHIH = 0x298u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1763E070u;
    static constexpr ::std::uintptr_t kRva_LBHFAIAKKBO = 0x1763E100u;
    static constexpr ::std::uintptr_t kRva_OCELGEGCHLH = 0x1763E140u;
    static constexpr int kSlot_OCELGEGCHLH = 24;
    static constexpr ::std::uintptr_t kRva_HCNNNELBIBC = 0x1763E1B0u;
    static constexpr ::std::uintptr_t kRva_KGOMOMECIHL = 0x1763E2B0u;
    static constexpr int kSlot_KGOMOMECIHL = 73;
    static constexpr ::std::uintptr_t kRva_HFHLAHLONIJ = 0x1763E800u;
    static constexpr int kSlot_HFHLAHLONIJ = 74;
    static constexpr ::std::uintptr_t kRva_u_u_n_u_0 = 0x1763F080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HANCMHGEOJM_TypeDefinitionIndex = 77242u;
#pragma pack(push, 1)
class HANCMHGEOJM : public ::BMIKHDAIIMO {
public:
    using u_u_c_u_DisplayClass5_0 = ::HANCMHGEOJM__u_u_c_u_DisplayClass5_0;
    using m_PersistentLoad_d_u_2 = ::HANCMHGEOJM__m_PersistentLoad_d_u_2;
    ::System::Int32 KHBFNMDLILM; // 0x290
    ::System::Int32 ENNBKAEMKHD; // 0x294
    ::std::uint8_t ONAFKLJMHIH[0x10]; // 0x298 (opaque: System.Nullable<UnityEngine.Vector3>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLayerDetail*, ::LJFHKAJPFNE*, ::KLEFGGIHGMI*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1763E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::OpenWorld::StreamingLayerDetail* a1, ::LJFHKAJPFNE* a2, ::KLEFGGIHGMI* a3, ::UnityEngine::GameObject* a4, ::UnityEngine::GameObject* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HANCMHGEOJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLayerDetail*, ::LJFHKAJPFNE*, ::KLEFGGIHGMI*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HANCMHGEOJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_LBHFAIAKKBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBHFAIAKKBO { static constexpr ::std::uintptr_t rva = 0x1763E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBHFAIAKKBO"; using Fn = Fn_LBHFAIAKKBO; };
    ::System::Void LBHFAIAKKBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HANCMHGEOJM_LBHFAIAKKBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HANCMHGEOJM_LBHFAIAKKBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCELGEGCHLH = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_OCELGEGCHLH { static constexpr ::std::uintptr_t rva = 0x1763E140u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OCELGEGCHLH"; using Fn = Fn_OCELGEGCHLH; };
    ::System::Collections::IEnumerator* OCELGEGCHLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HANCMHGEOJM_OCELGEGCHLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HANCMHGEOJM_OCELGEGCHLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_OCELGEGCHLH() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_HCNNNELBIBC = ::System::Int32 (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_HCNNNELBIBC { static constexpr ::std::uintptr_t rva = 0x1763E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCNNNELBIBC"; using Fn = Fn_HCNNNELBIBC; };
    ::System::Int32 HCNNNELBIBC(::RPG::Client::OpenWorld::StreamingItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HANCMHGEOJM_HCNNNELBIBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HANCMHGEOJM_HCNNNELBIBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGOMOMECIHL = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>*, const ::MethodInfo*);
    struct Hook_KGOMOMECIHL { static constexpr ::std::uintptr_t rva = 0x1763E2B0u; static constexpr int slot = 73; static constexpr ::std::string_view name = "KGOMOMECIHL"; using Fn = Fn_KGOMOMECIHL; };
    ::System::Void KGOMOMECIHL(::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HANCMHGEOJM_KGOMOMECIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HANCMHGEOJM_KGOMOMECIHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KGOMOMECIHL(::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 73, a1);
    }
    using Fn_HFHLAHLONIJ = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>*, const ::MethodInfo*);
    struct Hook_HFHLAHLONIJ { static constexpr ::std::uintptr_t rva = 0x1763E800u; static constexpr int slot = 74; static constexpr ::std::string_view name = "HFHLAHLONIJ"; using Fn = Fn_HFHLAHLONIJ; };
    ::System::Void HFHLAHLONIJ(::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HANCMHGEOJM_HFHLAHLONIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HANCMHGEOJM_HFHLAHLONIJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HFHLAHLONIJ(::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 74, a1);
    }
    using Fn_u_u_n_u_0 = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_n_u_0 { static constexpr ::std::uintptr_t rva = 0x1763F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>n__0"; using Fn = Fn_u_u_n_u_0; };
    ::System::Collections::IEnumerator* u_u_n_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HANCMHGEOJM_N_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HANCMHGEOJM_N_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HANCMHGEOJM) == 0x2A8, "HANCMHGEOJM size mismatch");
static_assert(offsetof(HANCMHGEOJM, KHBFNMDLILM) == 0x290, "HANCMHGEOJM.KHBFNMDLILM offset mismatch");
static_assert(offsetof(HANCMHGEOJM, ENNBKAEMKHD) == 0x294, "HANCMHGEOJM.ENNBKAEMKHD offset mismatch");
static_assert(offsetof(HANCMHGEOJM, ONAFKLJMHIH) == 0x298, "HANCMHGEOJM.ONAFKLJMHIH offset mismatch");
UNITYSDK_DIAG_POP
