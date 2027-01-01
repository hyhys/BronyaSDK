#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AENNHDIEKOE_CTOR_OFFSET UNITYSDK_OFFSET(0xDA8F4D0)
#define AENNHDIEKOE_LBMCEOKMBHH_OFFSET UNITYSDK_OFFSET(0xDA8F520)
#define AENNHDIEKOE_GET_STARTCELLID_OFFSET UNITYSDK_OFFSET(0xDA8F600)
#define AENNHDIEKOE_SET_STARTCELLID_OFFSET UNITYSDK_OFFSET(0xDA8F610)
#define AENNHDIEKOE_LHGEJDDHCAL_OFFSET UNITYSDK_OFFSET(0xDA8F620)

namespace offsets {
struct AENNHDIEKOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79381u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNBLLHEMDIB = 0x10u;
    static constexpr ::std::size_t kField_m_StartCellID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA8F4D0u;
    static constexpr ::std::uintptr_t kRva_LBMCEOKMBHH = 0xDA8F520u;
    static constexpr ::std::uintptr_t kRva_get_StartCellID = 0xDA8F600u;
    static constexpr ::std::uintptr_t kRva_set_StartCellID = 0xDA8F610u;
    static constexpr ::std::uintptr_t kRva_LHGEJDDHCAL = 0xDA8F620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AENNHDIEKOE_TypeDefinitionIndex = 79381u;
#pragma pack(push, 1)
class AENNHDIEKOE : public ::Il2CppObject {
public:
    ::RPG::GameCore::MonopolyAllMapConfig* PNBLLHEMDIB; // 0x10
    ::System::UInt32 m_StartCellID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA8F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AENNHDIEKOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AENNHDIEKOE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBMCEOKMBHH = ::RPG::GameCore::MonopolyMapConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LBMCEOKMBHH { static constexpr ::std::uintptr_t rva = 0xDA8F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBMCEOKMBHH"; using Fn = Fn_LBMCEOKMBHH; };
    ::RPG::GameCore::MonopolyMapConfig* LBMCEOKMBHH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AENNHDIEKOE_LBMCEOKMBHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyMapConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AENNHDIEKOE_LBMCEOKMBHH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartCellID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartCellID { static constexpr ::std::uintptr_t rva = 0xDA8F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartCellID"; using Fn = Fn_get_StartCellID; };
    ::System::UInt32 get_StartCellID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AENNHDIEKOE_GET_STARTCELLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AENNHDIEKOE_GET_STARTCELLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartCellID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StartCellID { static constexpr ::std::uintptr_t rva = 0xDA8F610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartCellID"; using Fn = Fn_set_StartCellID; };
    ::System::Void set_StartCellID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AENNHDIEKOE_SET_STARTCELLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AENNHDIEKOE_SET_STARTCELLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHGEJDDHCAL = ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MonopolyMapConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LHGEJDDHCAL { static constexpr ::std::uintptr_t rva = 0xDA8F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHGEJDDHCAL"; using Fn = Fn_LHGEJDDHCAL; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MonopolyMapConfig*>* LHGEJDDHCAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AENNHDIEKOE_LHGEJDDHCAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::MonopolyMapConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AENNHDIEKOE_LHGEJDDHCAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AENNHDIEKOE) == 0x20, "AENNHDIEKOE size mismatch");
static_assert(offsetof(AENNHDIEKOE, PNBLLHEMDIB) == 0x10, "AENNHDIEKOE.PNBLLHEMDIB offset mismatch");
static_assert(offsetof(AENNHDIEKOE, m_StartCellID_k_u_BackingField) == 0x18, "AENNHDIEKOE.m_StartCellID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
