#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDGHJIAPLGL_CTOR_OFFSET UNITYSDK_OFFSET(0xD129990)
#define PDGHJIAPLGL_KMABPJFINPG_OFFSET UNITYSDK_OFFSET(0xD1299A0)
#define PDGHJIAPLGL_KPOADMHPMGB_OFFSET UNITYSDK_OFFSET(0xD129F90)
#define PDGHJIAPLGL_GAHKMKLENEG_OFFSET UNITYSDK_OFFSET(0xD129F40)
#define PDGHJIAPLGL_DGJECJONILC_OFFSET UNITYSDK_OFFSET(0xD12A530)

namespace offsets {
struct PDGHJIAPLGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67782u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BABBJILOOAL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD129990u;
    static constexpr ::std::uintptr_t kRva_KMABPJFINPG = 0xD1299A0u;
    static constexpr ::std::uintptr_t kRva_KPOADMHPMGB = 0xD129F90u;
    static constexpr ::std::uintptr_t kRva_GAHKMKLENEG = 0xD129F40u;
    static constexpr ::std::uintptr_t kRva_DGJECJONILC = 0xD12A530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDGHJIAPLGL_TypeDefinitionIndex = 67782u;
#pragma pack(push, 1)
class PDGHJIAPLGL : public ::Il2CppObject {
public:
    ::NDPFOOJIAIJ* BABBJILOOAL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD129990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDPFOOJIAIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGHJIAPLGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGHJIAPLGL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMABPJFINPG = ::Il2CppList<::RPG::Client::GridFightConsumableItemData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KMABPJFINPG { static constexpr ::std::uintptr_t rva = 0xD1299A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMABPJFINPG"; using Fn = Fn_KMABPJFINPG; };
    ::Il2CppList<::RPG::Client::GridFightConsumableItemData*>* KMABPJFINPG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGHJIAPLGL_KMABPJFINPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightConsumableItemData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGHJIAPLGL_KMABPJFINPG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPOADMHPMGB = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPOADMHPMGB { static constexpr ::std::uintptr_t rva = 0xD129F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPOADMHPMGB"; using Fn = Fn_KPOADMHPMGB; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* KPOADMHPMGB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGHJIAPLGL_KPOADMHPMGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGHJIAPLGL_KPOADMHPMGB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GAHKMKLENEG = ::RPG::Client::GridFightConsumableItemData* (*)(void*, ::LALKBPJANIH*, const ::MethodInfo*);
    struct Hook_GAHKMKLENEG { static constexpr ::std::uintptr_t rva = 0xD129F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAHKMKLENEG"; using Fn = Fn_GAHKMKLENEG; };
    ::RPG::Client::GridFightConsumableItemData* GAHKMKLENEG(::LALKBPJANIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGHJIAPLGL_GAHKMKLENEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemData* (*)(void*, ::LALKBPJANIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGHJIAPLGL_GAHKMKLENEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGJECJONILC = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::IJDLENJJBHJ*, const ::MethodInfo*);
    struct Hook_DGJECJONILC { static constexpr ::std::uintptr_t rva = 0xD12A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGJECJONILC"; using Fn = Fn_DGJECJONILC; };
    ::RPG::Client::GridFightEquipItemData* DGJECJONILC(::IJDLENJJBHJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDGHJIAPLGL_DGJECJONILC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::IJDLENJJBHJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDGHJIAPLGL_DGJECJONILC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDGHJIAPLGL) == 0x18, "PDGHJIAPLGL size mismatch");
static_assert(offsetof(PDGHJIAPLGL, BABBJILOOAL) == 0x10, "PDGHJIAPLGL.BABBJILOOAL offset mismatch");
UNITYSDK_DIAG_POP
