#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2HashSet.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2_SHAPE_PAIR_KEY_OFFSET UNITYSDK_OFFSET(0x1E82A800)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2CREATESET_OFFSET UNITYSDK_OFFSET(0x1E82A820)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2DESTROYSET_OFFSET UNITYSDK_OFFSET(0x1E82A8D0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2CLEARSET_OFFSET UNITYSDK_OFFSET(0x1E82A920)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2KEYHASH_OFFSET UNITYSDK_OFFSET(0x1E82A980)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2FINDSLOT_OFFSET UNITYSDK_OFFSET(0x1E82A9C0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2ADDKEYHAVECAPACITY_OFFSET UNITYSDK_OFFSET(0x1E82AA30)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2GROWTABLE_OFFSET UNITYSDK_OFFSET(0x1E82AAB0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2CONTAINSKEY_OFFSET UNITYSDK_OFFSET(0x1E82AC70)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2ADDKEY_OFFSET UNITYSDK_OFFSET(0x1E82AD20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2GETHASHSETBYTES_OFFSET UNITYSDK_OFFSET(0x1E82AE60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2GETSETCOUNT_OFFSET UNITYSDK_OFFSET(0x1E82AEA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2GETSETCAPACITY_OFFSET UNITYSDK_OFFSET(0x1E82AEB0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2REMOVEKEY_OFFSET UNITYSDK_OFFSET(0x1E82AEC0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Tables_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38378u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_B2_SHAPE_PAIR_KEY = 0x1E82A800u;
    static constexpr ::std::uintptr_t kRva_b2CreateSet = 0x1E82A820u;
    static constexpr ::std::uintptr_t kRva_b2DestroySet = 0x1E82A8D0u;
    static constexpr ::std::uintptr_t kRva_b2ClearSet = 0x1E82A920u;
    static constexpr ::std::uintptr_t kRva_b2KeyHash = 0x1E82A980u;
    static constexpr ::std::uintptr_t kRva_b2FindSlot = 0x1E82A9C0u;
    static constexpr ::std::uintptr_t kRva_b2AddKeyHaveCapacity = 0x1E82AA30u;
    static constexpr ::std::uintptr_t kRva_b2GrowTable = 0x1E82AAB0u;
    static constexpr ::std::uintptr_t kRva_b2ContainsKey = 0x1E82AC70u;
    static constexpr ::std::uintptr_t kRva_b2AddKey = 0x1E82AD20u;
    static constexpr ::std::uintptr_t kRva_b2GetHashSetBytes = 0x1E82AE60u;
    static constexpr ::std::uintptr_t kRva_b2GetSetCount = 0x1E82AEA0u;
    static constexpr ::std::uintptr_t kRva_b2GetSetCapacity = 0x1E82AEB0u;
    static constexpr ::std::uintptr_t kRva_b2RemoveKey = 0x1E82AEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Tables_TypeDefinitionIndex = 38378u;
#pragma pack(push, 1)
class B2Tables : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_B2_SHAPE_PAIR_KEY = ::System::UInt64 (*)(::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_B2_SHAPE_PAIR_KEY { static constexpr ::std::uintptr_t rva = 0x1E82A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_SHAPE_PAIR_KEY"; using Fn = Fn_B2_SHAPE_PAIR_KEY; };
    static ::System::UInt64 B2_SHAPE_PAIR_KEY(::System::Int64 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2_SHAPE_PAIR_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2_SHAPE_PAIR_KEY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2CreateSet = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_b2CreateSet { static constexpr ::std::uintptr_t rva = 0x1E82A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateSet"; using Fn = Fn_b2CreateSet; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet b2CreateSet(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2CREATESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2CREATESET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DestroySet = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, const ::MethodInfo*);
    struct Hook_b2DestroySet { static constexpr ::std::uintptr_t rva = 0x1E82A8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroySet"; using Fn = Fn_b2DestroySet; };
    static ::System::Void b2DestroySet(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2DESTROYSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2DESTROYSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2ClearSet = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, const ::MethodInfo*);
    struct Hook_b2ClearSet { static constexpr ::std::uintptr_t rva = 0x1E82A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ClearSet"; using Fn = Fn_b2ClearSet; };
    static ::System::Void b2ClearSet(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2CLEARSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2CLEARSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2KeyHash = ::System::UInt32 (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_b2KeyHash { static constexpr ::std::uintptr_t rva = 0x1E82A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2KeyHash"; using Fn = Fn_b2KeyHash; };
    static ::System::UInt32 b2KeyHash(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2KEYHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2KEYHASH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2FindSlot = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*);
    struct Hook_b2FindSlot { static constexpr ::std::uintptr_t rva = 0x1E82A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2FindSlot"; using Fn = Fn_b2FindSlot; };
    static ::System::Int32 b2FindSlot(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet* a1, ::System::UInt64 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2FINDSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2FINDSLOT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2AddKeyHaveCapacity = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*);
    struct Hook_b2AddKeyHaveCapacity { static constexpr ::std::uintptr_t rva = 0x1E82AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AddKeyHaveCapacity"; using Fn = Fn_b2AddKeyHaveCapacity; };
    static ::System::Void b2AddKeyHaveCapacity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet* a1, ::System::UInt64 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2ADDKEYHAVECAPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2ADDKEYHAVECAPACITY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2GrowTable = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, const ::MethodInfo*);
    struct Hook_b2GrowTable { static constexpr ::std::uintptr_t rva = 0x1E82AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GrowTable"; using Fn = Fn_b2GrowTable; };
    static ::System::Void b2GrowTable(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2GROWTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2GROWTABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2ContainsKey = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_b2ContainsKey { static constexpr ::std::uintptr_t rva = 0x1E82AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ContainsKey"; using Fn = Fn_b2ContainsKey; };
    static ::System::Boolean b2ContainsKey(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2CONTAINSKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2CONTAINSKEY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2AddKey = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_b2AddKey { static constexpr ::std::uintptr_t rva = 0x1E82AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AddKey"; using Fn = Fn_b2AddKey; };
    static ::System::Boolean b2AddKey(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2ADDKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2ADDKEY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2GetHashSetBytes = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, const ::MethodInfo*);
    struct Hook_b2GetHashSetBytes { static constexpr ::std::uintptr_t rva = 0x1E82AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetHashSetBytes"; using Fn = Fn_b2GetHashSetBytes; };
    static ::System::Int32 b2GetHashSetBytes(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2GETHASHSETBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2GETHASHSETBYTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2GetSetCount = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, const ::MethodInfo*);
    struct Hook_b2GetSetCount { static constexpr ::std::uintptr_t rva = 0x1E82AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetSetCount"; using Fn = Fn_b2GetSetCount; };
    static ::System::Int32 b2GetSetCount(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2GETSETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2GETSETCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2GetSetCapacity = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, const ::MethodInfo*);
    struct Hook_b2GetSetCapacity { static constexpr ::std::uintptr_t rva = 0x1E82AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetSetCapacity"; using Fn = Fn_b2GetSetCapacity; };
    static ::System::Int32 b2GetSetCapacity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2GETSETCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2GETSETCAPACITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2RemoveKey = ::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_b2RemoveKey { static constexpr ::std::uintptr_t rva = 0x1E82AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2RemoveKey"; using Fn = Fn_b2RemoveKey; };
    static ::System::Boolean b2RemoveKey(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2REMOVEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HashSet*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2TABLES_B2REMOVEKEY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Tables) == 0x10, "B2Tables size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
