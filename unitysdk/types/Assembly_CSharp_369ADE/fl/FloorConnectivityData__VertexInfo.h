#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FLOORCONNECTIVITYDATA_VERTEXINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE358340)
#define RPG_CLIENT_FLOORCONNECTIVITYDATA_VERTEXINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xE3586F0)

namespace RPG::Client {
namespace offsets {
struct FloorConnectivityData__VertexInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66862u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WildcardPoint = 0x10u;
    static constexpr ::std::size_t kField_EdgesFromCurVertex = 0x18u;
    static constexpr ::std::size_t kField_CurFloorID = 0x20u;
    static constexpr ::std::size_t kField_IsVisited = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE358340u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xE3586F0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloorConnectivityData__VertexInfo_TypeDefinitionIndex = 66862u;
#pragma pack(push, 1)
class FloorConnectivityData__VertexInfo : public ::Il2CppObject {
public:
    ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* WildcardPoint; // 0x10
    ::Il2CppList<::RPG::Client::FloorConnectivityData__EdgeInfo*>* EdgesFromCurVertex; // 0x18
    ::System::UInt32 CurFloorID; // 0x20
    ::System::Boolean IsVisited; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE358340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORCONNECTIVITYDATA_VERTEXINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORCONNECTIVITYDATA_VERTEXINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xE3586F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FLOORCONNECTIVITYDATA_VERTEXINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FLOORCONNECTIVITYDATA_VERTEXINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloorConnectivityData__VertexInfo) == 0x28, "FloorConnectivityData__VertexInfo size mismatch");
static_assert(offsetof(FloorConnectivityData__VertexInfo, WildcardPoint) == 0x10, "FloorConnectivityData__VertexInfo.WildcardPoint offset mismatch");
static_assert(offsetof(FloorConnectivityData__VertexInfo, EdgesFromCurVertex) == 0x18, "FloorConnectivityData__VertexInfo.EdgesFromCurVertex offset mismatch");
static_assert(offsetof(FloorConnectivityData__VertexInfo, CurFloorID) == 0x20, "FloorConnectivityData__VertexInfo.CurFloorID offset mismatch");
static_assert(offsetof(FloorConnectivityData__VertexInfo, IsVisited) == 0x24, "FloorConnectivityData__VertexInfo.IsVisited offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
