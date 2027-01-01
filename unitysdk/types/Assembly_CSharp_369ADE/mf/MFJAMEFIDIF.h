#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFJAMEFIDIF_CTOR_OFFSET UNITYSDK_OFFSET(0xC937150)
#define MFJAMEFIDIF_GET_BIRDID_OFFSET UNITYSDK_OFFSET(0xC937030)
#define MFJAMEFIDIF_SET_BIRDID_OFFSET UNITYSDK_OFFSET(0xC937040)
#define MFJAMEFIDIF_GET_PROPDATAS_OFFSET UNITYSDK_OFFSET(0xC937050)
#define MFJAMEFIDIF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC937060)

namespace offsets {
struct MFJAMEFIDIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69178u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropDatas_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BirdID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC937150u;
    static constexpr ::std::uintptr_t kRva_get_BirdID = 0xC937030u;
    static constexpr ::std::uintptr_t kRva_set_BirdID = 0xC937040u;
    static constexpr ::std::uintptr_t kRva_get_PropDatas = 0xC937050u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC937060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFJAMEFIDIF_TypeDefinitionIndex = 69178u;
#pragma pack(push, 1)
class MFJAMEFIDIF : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::IMatchThreePropData*>* m_PropDatas_k_u_BackingField; // 0x10
    ::System::UInt32 m_BirdID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC937150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFJAMEFIDIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFJAMEFIDIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BirdID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BirdID { static constexpr ::std::uintptr_t rva = 0xC937030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BirdID"; using Fn = Fn_get_BirdID; };
    ::System::UInt32 get_BirdID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFJAMEFIDIF_GET_BIRDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFJAMEFIDIF_GET_BIRDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BirdID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BirdID { static constexpr ::std::uintptr_t rva = 0xC937040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BirdID"; using Fn = Fn_set_BirdID; };
    ::System::Void set_BirdID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFJAMEFIDIF_SET_BIRDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFJAMEFIDIF_SET_BIRDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropDatas = ::Il2CppList<::RPG::Client::IMatchThreePropData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropDatas { static constexpr ::std::uintptr_t rva = 0xC937050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropDatas"; using Fn = Fn_get_PropDatas; };
    ::Il2CppList<::RPG::Client::IMatchThreePropData*>* get_PropDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFJAMEFIDIF_GET_PROPDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IMatchThreePropData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFJAMEFIDIF_GET_PROPDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MFJAMEFIDIF* (*)(::System::UInt32, ::Il2CppList<::RPG::Client::IMatchThreePropData*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC937060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MFJAMEFIDIF* BPLPBPMEODA(::System::UInt32 a1, ::Il2CppList<::RPG::Client::IMatchThreePropData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFJAMEFIDIF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFJAMEFIDIF* (*)(::System::UInt32, ::Il2CppList<::RPG::Client::IMatchThreePropData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFJAMEFIDIF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFJAMEFIDIF) == 0x20, "MFJAMEFIDIF size mismatch");
static_assert(offsetof(MFJAMEFIDIF, m_PropDatas_k_u_BackingField) == 0x10, "MFJAMEFIDIF.m_PropDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(MFJAMEFIDIF, m_BirdID_k_u_BackingField) == 0x18, "MFJAMEFIDIF.m_BirdID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
