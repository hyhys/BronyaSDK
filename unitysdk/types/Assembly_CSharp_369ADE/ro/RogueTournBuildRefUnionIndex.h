#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournBuildRefUnionIndex__UnionKind.h"
#include "unitysdk/types/RPG_Utilities_806980/MongoObjectId.h"

#define RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_CCTOR_OFFSET UNITYSDK_OFFSET(0xF3FF240)
#define RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_GET_HTTPID_OFFSET UNITYSDK_OFFSET(0x103350)
#define RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_SET_HTTPID_OFFSET UNITYSDK_OFFSET(0x103370)
#define RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_GET_ARCHIVESLOTID_OFFSET UNITYSDK_OFFSET(0x1033A0)
#define RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_SET_ARCHIVESLOTID_OFFSET UNITYSDK_OFFSET(0x1033B0)
#define RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_ISKIND_OFFSET UNITYSDK_OFFSET(0x1033C0)
#define RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_COMPARETOFORSORT_OFFSET UNITYSDK_OFFSET(0x103410)
#define RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_CREATEHTTPID_OFFSET UNITYSDK_OFFSET(0xF3EF500)
#define RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_CREATESHARECODEARCHIVESLOTID_OFFSET UNITYSDK_OFFSET(0xF3F7700)
#define RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xF3FE9B0)
#define RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xF3FEB30)
#define RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_EQUALS_OFFSET UNITYSDK_OFFSET(0x103430)
#define RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1034C0)
#define RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1034D0)
#define RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1034E0)
#define RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_TOBINARY_OFFSET UNITYSDK_OFFSET(0x103500)
#define RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_FROMBINARY_OFFSET UNITYSDK_OFFSET(0xF3FF030)

namespace RPG::Client {
namespace offsets {
struct RogueTournBuildRefUnionIndex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70690u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Kind = 0x0u;
    static constexpr ::std::size_t kField_m_HttpId = 0x4u;
    static constexpr ::std::size_t kField_m_ArchiveSlotId = 0x4u;
    static constexpr ::std::uint32_t kStatic_Empty = 0xF4C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF3FF240u;
    static constexpr ::std::uintptr_t kRva_get_HttpId = 0x103350u;
    static constexpr ::std::uintptr_t kRva_set_HttpId = 0x103370u;
    static constexpr ::std::uintptr_t kRva_get_ArchiveSlotId = 0x1033A0u;
    static constexpr ::std::uintptr_t kRva_set_ArchiveSlotId = 0x1033B0u;
    static constexpr ::std::uintptr_t kRva_IsKind = 0x1033C0u;
    static constexpr ::std::uintptr_t kRva_CompareToForSort = 0x103410u;
    static constexpr ::std::uintptr_t kRva_CreateHttpId = 0xF3EF500u;
    static constexpr ::std::uintptr_t kRva_CreateShareCodeArchiveSlotId = 0xF3F7700u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xF3FE9B0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xF3FEB30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x103430u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1034C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1034D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1034E0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_ToBinary = 0x103500u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0xF3FF030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefUnionIndex_TypeDefinitionIndex = 70690u;
#pragma pack(push, 1)
struct RogueTournBuildRefUnionIndex {
    using UnionKind = ::RPG::Client::RogueTournBuildRefUnionIndex__UnionKind;
    ::RPG::Client::RogueTournBuildRefUnionIndex__UnionKind Kind; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::RPG::Client::MongoObjectId m_HttpId; // 0x4
    [[nodiscard]] ::System::UInt32& m_ArchiveSlotId() noexcept { return *reinterpret_cast<::System::UInt32*>(reinterpret_cast<::std::uint8_t*>(this) + 0x4); }
    [[nodiscard]] ::System::UInt32 const& m_ArchiveSlotId() const noexcept { return *reinterpret_cast<::System::UInt32 const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x4); }
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RogueTournBuildRefUnionIndex* StaticGet_Empty() noexcept {
        return reinterpret_cast<::RPG::Client::RogueTournBuildRefUnionIndex*>(::Il2CppClass::GetStaticFieldFromIndex(RogueTournBuildRefUnionIndex_TypeDefinitionIndex, 0xF4C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF3FF240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_HttpId = ::RPG::Client::MongoObjectId (*)(void*, const ::MethodInfo*);
    struct Hook_get_HttpId { static constexpr ::std::uintptr_t rva = 0x103350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HttpId"; using Fn = Fn_get_HttpId; };
    ::RPG::Client::MongoObjectId get_HttpId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_GET_HTTPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MongoObjectId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_GET_HTTPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HttpId = ::System::Void (*)(void*, ::RPG::Client::MongoObjectId, const ::MethodInfo*);
    struct Hook_set_HttpId { static constexpr ::std::uintptr_t rva = 0x103370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HttpId"; using Fn = Fn_set_HttpId; };
    ::System::Void set_HttpId(::RPG::Client::MongoObjectId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_SET_HTTPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MongoObjectId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_SET_HTTPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ArchiveSlotId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArchiveSlotId { static constexpr ::std::uintptr_t rva = 0x1033A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArchiveSlotId"; using Fn = Fn_get_ArchiveSlotId; };
    ::System::UInt32 get_ArchiveSlotId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_GET_ARCHIVESLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_GET_ARCHIVESLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ArchiveSlotId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ArchiveSlotId { static constexpr ::std::uintptr_t rva = 0x1033B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ArchiveSlotId"; using Fn = Fn_set_ArchiveSlotId; };
    ::System::Void set_ArchiveSlotId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_SET_ARCHIVESLOTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_SET_ARCHIVESLOTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsKind = ::System::Boolean (*)(void*, ::RPG::Client::RogueTournBuildRefUnionIndex__UnionKind, const ::MethodInfo*);
    struct Hook_IsKind { static constexpr ::std::uintptr_t rva = 0x1033C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsKind"; using Fn = Fn_IsKind; };
    ::System::Boolean IsKind(::RPG::Client::RogueTournBuildRefUnionIndex__UnionKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_ISKIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueTournBuildRefUnionIndex__UnionKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_ISKIND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareToForSort = ::System::Int32 (*)(void*, ::RPG::Client::RogueTournBuildRefUnionIndex, const ::MethodInfo*);
    struct Hook_CompareToForSort { static constexpr ::std::uintptr_t rva = 0x103410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareToForSort"; using Fn = Fn_CompareToForSort; };
    ::System::Int32 CompareToForSort(::RPG::Client::RogueTournBuildRefUnionIndex a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_COMPARETOFORSORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RogueTournBuildRefUnionIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_COMPARETOFORSORT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateHttpId = ::RPG::Client::RogueTournBuildRefUnionIndex (*)(::RPG::Client::MongoObjectId, const ::MethodInfo*);
    struct Hook_CreateHttpId { static constexpr ::std::uintptr_t rva = 0xF3EF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateHttpId"; using Fn = Fn_CreateHttpId; };
    static ::RPG::Client::RogueTournBuildRefUnionIndex CreateHttpId(::RPG::Client::MongoObjectId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_CREATEHTTPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefUnionIndex (*)(::RPG::Client::MongoObjectId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_CREATEHTTPID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateShareCodeArchiveSlotId = ::RPG::Client::RogueTournBuildRefUnionIndex (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateShareCodeArchiveSlotId { static constexpr ::std::uintptr_t rva = 0xF3F7700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateShareCodeArchiveSlotId"; using Fn = Fn_CreateShareCodeArchiveSlotId; };
    static ::RPG::Client::RogueTournBuildRefUnionIndex CreateShareCodeArchiveSlotId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_CREATESHARECODEARCHIVESLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefUnionIndex (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_CREATESHARECODEARCHIVESLOTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::RogueTournBuildRefUnionIndex, ::RPG::Client::RogueTournBuildRefUnionIndex, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xF3FE9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::RogueTournBuildRefUnionIndex a1, ::RPG::Client::RogueTournBuildRefUnionIndex a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RogueTournBuildRefUnionIndex, ::RPG::Client::RogueTournBuildRefUnionIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::RogueTournBuildRefUnionIndex, ::RPG::Client::RogueTournBuildRefUnionIndex, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xF3FEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::RogueTournBuildRefUnionIndex a1, ::RPG::Client::RogueTournBuildRefUnionIndex a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::RogueTournBuildRefUnionIndex, ::RPG::Client::RogueTournBuildRefUnionIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x103430u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1034C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1034D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::Client::RogueTournBuildRefUnionIndex, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1034E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::Client::RogueTournBuildRefUnionIndex a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueTournBuildRefUnionIndex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::Client::RogueTournBuildRefUnionIndex a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ToBinary = ::System::Void (*)(void*, ::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_ToBinary { static constexpr ::std::uintptr_t rva = 0x103500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToBinary"; using Fn = Fn_ToBinary; };
    ::System::Void ToBinary(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_TOBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_TOBINARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FromBinary = ::RPG::Client::RogueTournBuildRefUnionIndex (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0xF3FF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::RPG::Client::RogueTournBuildRefUnionIndex FromBinary(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_FROMBINARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefUnionIndex (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNBUILDREFUNIONINDEX_FROMBINARY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefUnionIndex) == 0x10, "RogueTournBuildRefUnionIndex size mismatch");
static_assert(offsetof(RogueTournBuildRefUnionIndex, Kind) == 0x0, "RogueTournBuildRefUnionIndex.Kind offset mismatch");
static_assert(offsetof(RogueTournBuildRefUnionIndex, m_HttpId) == 0x4, "RogueTournBuildRefUnionIndex.m_HttpId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
