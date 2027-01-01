#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKEGIIJENMI_CTOR_OFFSET UNITYSDK_OFFSET(0xC817760)
#define BKEGIIJENMI_GET_CACHEKEY_OFFSET UNITYSDK_OFFSET(0xC817710)
#define BKEGIIJENMI_GET_PLACEDCHIPS_OFFSET UNITYSDK_OFFSET(0xC817750)

namespace offsets {
struct BKEGIIJENMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84822u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlacedChips_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_LCCEPJOFIHI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC817760u;
    static constexpr ::std::uintptr_t kRva_get_CacheKey = 0xC817710u;
    static constexpr int kSlot_get_CacheKey = 5;
    static constexpr ::std::uintptr_t kRva_get_PlacedChips = 0xC817750u;
    static constexpr int kSlot_get_PlacedChips = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKEGIIJENMI_TypeDefinitionIndex = 84822u;
#pragma pack(push, 1)
class BKEGIIJENMI : public ::Il2CppObject {
public:
    ::Il2CppObject* m_PlacedChips_k_u_BackingField; // 0x10
    ::System::UInt32 LCCEPJOFIHI; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC817760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKEGIIJENMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKEGIIJENMI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CacheKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CacheKey { static constexpr ::std::uintptr_t rva = 0xC817710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_CacheKey"; using Fn = Fn_get_CacheKey; };
    ::System::Int32 get_CacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKEGIIJENMI_GET_CACHEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKEGIIJENMI_GET_CACHEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CacheKey() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_PlacedChips = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlacedChips { static constexpr ::std::uintptr_t rva = 0xC817750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_PlacedChips"; using Fn = Fn_get_PlacedChips; };
    ::Il2CppObject* get_PlacedChips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKEGIIJENMI_GET_PLACEDCHIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKEGIIJENMI_GET_PLACEDCHIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PlacedChips() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKEGIIJENMI) == 0x20, "BKEGIIJENMI size mismatch");
static_assert(offsetof(BKEGIIJENMI, m_PlacedChips_k_u_BackingField) == 0x10, "BKEGIIJENMI.m_PlacedChips_k_u_BackingField offset mismatch");
static_assert(offsetof(BKEGIIJENMI, LCCEPJOFIHI) == 0x18, "BKEGIIJENMI.LCCEPJOFIHI offset mismatch");
UNITYSDK_DIAG_POP
