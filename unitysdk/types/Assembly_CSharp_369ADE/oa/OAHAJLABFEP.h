#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define OAHAJLABFEP_CTOR_OFFSET UNITYSDK_OFFSET(0xCDE5350)
#define OAHAJLABFEP_GET_RUNTIMECREATED_OFFSET UNITYSDK_OFFSET(0xCDE4FB0)
#define OAHAJLABFEP_SET_RUNTIMECREATED_OFFSET UNITYSDK_OFFSET(0xCDE4FC0)
#define OAHAJLABFEP_GIOFEILGDAE_OFFSET UNITYSDK_OFFSET(0xCDE4FD0)
#define OAHAJLABFEP_GIOFEILGDAE_OFFSET_2 UNITYSDK_OFFSET(0xCDE5070)
#define OAHAJLABFEP_LAPCOIGLLCG_OFFSET UNITYSDK_OFFSET(0xCDE51D0)

namespace offsets {
struct OAHAJLABFEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81019u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RuntimeCreated_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDE5350u;
    static constexpr ::std::uintptr_t kRva_get_RuntimeCreated = 0xCDE4FB0u;
    static constexpr ::std::uintptr_t kRva_set_RuntimeCreated = 0xCDE4FC0u;
    static constexpr ::std::uintptr_t kRva_GIOFEILGDAE = 0xCDE4FD0u;
    static constexpr ::std::uintptr_t kRva_GIOFEILGDAE_2 = 0xCDE5070u;
    static constexpr ::std::uintptr_t kRva_LAPCOIGLLCG = 0xCDE51D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAHAJLABFEP_TypeDefinitionIndex = 81019u;
#pragma pack(push, 1)
class OAHAJLABFEP : public ::Il2CppObject {
public:
    using m_ComputeAssignPreviewAsync_d_u_6 = ::OAHAJLABFEP__m_ComputeAssignPreviewAsync_d_u_6;
    using m_ComputeAsync_d_u_5 = ::OAHAJLABFEP__m_ComputeAsync_d_u_5;
    ::Il2CppObject* m_RuntimeCreated_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDE5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHAJLABFEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHAJLABFEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RuntimeCreated = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeCreated { static constexpr ::std::uintptr_t rva = 0xCDE4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeCreated"; using Fn = Fn_get_RuntimeCreated; };
    ::Il2CppObject* get_RuntimeCreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHAJLABFEP_GET_RUNTIMECREATED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHAJLABFEP_GET_RUNTIMECREATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RuntimeCreated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_RuntimeCreated { static constexpr ::std::uintptr_t rva = 0xCDE4FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RuntimeCreated"; using Fn = Fn_set_RuntimeCreated; };
    ::System::Void set_RuntimeCreated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHAJLABFEP_SET_RUNTIMECREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHAJLABFEP_SET_RUNTIMECREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIOFEILGDAE = ::Il2CppObject* (*)(void*, ::NABLMNFLFLD*, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GIOFEILGDAE { static constexpr ::std::uintptr_t rva = 0xCDE4FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIOFEILGDAE"; using Fn = Fn_GIOFEILGDAE; };
    ::Il2CppObject* GIOFEILGDAE(::NABLMNFLFLD* a1, ::Il2CppObject* a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHAJLABFEP_GIOFEILGDAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::NABLMNFLFLD*, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHAJLABFEP_GIOFEILGDAE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GIOFEILGDAE_2 = ::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::NABLMNFLFLD*, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GIOFEILGDAE_2 { static constexpr ::std::uintptr_t rva = 0xCDE5070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIOFEILGDAE"; using Fn = Fn_GIOFEILGDAE_2; };
    ::Il2CppObject* GIOFEILGDAE_2(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::NABLMNFLFLD* a2, ::Il2CppObject* a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHAJLABFEP_GIOFEILGDAE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::NABLMNFLFLD*, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHAJLABFEP_GIOFEILGDAE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LAPCOIGLLCG = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::NABLMNFLFLD*, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_LAPCOIGLLCG { static constexpr ::std::uintptr_t rva = 0xCDE51D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAPCOIGLLCG"; using Fn = Fn_LAPCOIGLLCG; };
    ::Il2CppObject* LAPCOIGLLCG(::System::Int32 a1, ::System::Int32 a2, ::NABLMNFLFLD* a3, ::Il2CppObject* a4, ::System::Threading::CancellationToken a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAHAJLABFEP_LAPCOIGLLCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::NABLMNFLFLD*, ::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAHAJLABFEP_LAPCOIGLLCG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAHAJLABFEP) == 0x18, "OAHAJLABFEP size mismatch");
static_assert(offsetof(OAHAJLABFEP, m_RuntimeCreated_k_u_BackingField) == 0x10, "OAHAJLABFEP.m_RuntimeCreated_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
