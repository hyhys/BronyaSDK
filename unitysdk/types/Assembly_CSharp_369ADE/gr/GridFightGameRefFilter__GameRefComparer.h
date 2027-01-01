#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GAMEREFCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0xE4C7B60)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GAMEREFCOMPARER_GETCOMPARER_OFFSET UNITYSDK_OFFSET(0xE4C3740)
#define RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GAMEREFCOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0xE4C7B70)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefFilter__GameRefComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67488u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Comparer = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4C7B60u;
    static constexpr ::std::uintptr_t kRva_GetComparer = 0xE4C3740u;
    static constexpr ::std::uintptr_t kRva_Compare = 0xE4C7B70u;
    static constexpr int kSlot_Compare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefFilter__GameRefComparer_TypeDefinitionIndex = 67488u;
#pragma pack(push, 1)
class GridFightGameRefFilter__GameRefComparer : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Comparer; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4C7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GAMEREFCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GAMEREFCOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetComparer = ::RPG::Client::GridFightGameRefFilter__GameRefComparer* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetComparer { static constexpr ::std::uintptr_t rva = 0xE4C3740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComparer"; using Fn = Fn_GetComparer; };
    static ::RPG::Client::GridFightGameRefFilter__GameRefComparer* GetComparer(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GAMEREFCOMPARER_GETCOMPARER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameRefFilter__GameRefComparer* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GAMEREFCOMPARER_GETCOMPARER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::RPG::Client::GridFightGameRefData*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0xE4C7B70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::RPG::Client::GridFightGameRefData* a1, ::RPG::Client::GridFightGameRefData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GAMEREFCOMPARER_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightGameRefData*, ::RPG::Client::GridFightGameRefData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFFILTER_GAMEREFCOMPARER_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::RPG::Client::GridFightGameRefData* a1, ::RPG::Client::GridFightGameRefData* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefFilter__GameRefComparer) == 0x18, "GridFightGameRefFilter__GameRefComparer size mismatch");
static_assert(offsetof(GridFightGameRefFilter__GameRefComparer, m_Comparer) == 0x10, "GridFightGameRefFilter__GameRefComparer.m_Comparer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
