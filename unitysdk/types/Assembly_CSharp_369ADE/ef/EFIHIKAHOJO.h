#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ej/EJMCJECLENI.h"

#define EFIHIKAHOJO_CTOR_OFFSET UNITYSDK_OFFSET(0x162E7B10)
#define EFIHIKAHOJO_GET_AREAID_OFFSET UNITYSDK_OFFSET(0x162E7BE0)

namespace offsets {
struct EFIHIKAHOJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63177u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162E7B10u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0x162E7BE0u;
    static constexpr int kSlot_get_AreaID = 33;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFIHIKAHOJO_TypeDefinitionIndex = 63177u;
#pragma pack(push, 1)
class EFIHIKAHOJO : public ::EJMCJECLENI {
public:
    ::System::Int32 m_AreaID_k_u_BackingField; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162E7B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFIHIKAHOJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFIHIKAHOJO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0x162E7BE0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::Int32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFIHIKAHOJO_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFIHIKAHOJO_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_AreaID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFIHIKAHOJO) == 0x80, "EFIHIKAHOJO size mismatch");
static_assert(offsetof(EFIHIKAHOJO, m_AreaID_k_u_BackingField) == 0x78, "EFIHIKAHOJO.m_AreaID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
