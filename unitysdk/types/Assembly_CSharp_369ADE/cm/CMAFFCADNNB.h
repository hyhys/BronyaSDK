#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CMAFFCADNNB_CTOR_OFFSET UNITYSDK_OFFSET(0xED6BF20)
#define CMAFFCADNNB_GBKONKDBJAK_OFFSET UNITYSDK_OFFSET(0xED6BF80)

namespace offsets {
struct CMAFFCADNNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66529u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIHBGMMGJCE = 0x10u;
    static constexpr ::std::size_t kField_BBJKFHDHCPK = 0x18u;
    static constexpr ::std::size_t kField_GKEIEIBAKBK = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED6BF20u;
    static constexpr ::std::uintptr_t kRva_GBKONKDBJAK = 0xED6BF80u;
    static constexpr int kSlot_GBKONKDBJAK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMAFFCADNNB_TypeDefinitionIndex = 66529u;
#pragma pack(push, 1)
class CMAFFCADNNB : public ::Il2CppObject {
public:
    ::BAIBJGAMDAI* JIHBGMMGJCE; // 0x10
    ::System::UInt32 BBJKFHDHCPK; // 0x18
    ::System::UInt32 GKEIEIBAKBK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BAIBJGAMDAI*, ::EOLPGHDBJNF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED6BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BAIBJGAMDAI* a1, ::EOLPGHDBJNF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMAFFCADNNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAIBJGAMDAI*, ::EOLPGHDBJNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMAFFCADNNB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GBKONKDBJAK = ::System::Boolean (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GBKONKDBJAK { static constexpr ::std::uintptr_t rva = 0xED6BF80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GBKONKDBJAK"; using Fn = Fn_GBKONKDBJAK; };
    ::System::Boolean GBKONKDBJAK(::RPG::GameCore::ExpeditionBattleFlowStateType a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMAFFCADNNB_GBKONKDBJAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ExpeditionBattleFlowStateType, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMAFFCADNNB_GBKONKDBJAK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GBKONKDBJAK(::RPG::GameCore::ExpeditionBattleFlowStateType a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMAFFCADNNB) == 0x20, "CMAFFCADNNB size mismatch");
static_assert(offsetof(CMAFFCADNNB, JIHBGMMGJCE) == 0x10, "CMAFFCADNNB.JIHBGMMGJCE offset mismatch");
static_assert(offsetof(CMAFFCADNNB, BBJKFHDHCPK) == 0x18, "CMAFFCADNNB.BBJKFHDHCPK offset mismatch");
static_assert(offsetof(CMAFFCADNNB, GKEIEIBAKBK) == 0x1C, "CMAFFCADNNB.GKEIEIBAKBK offset mismatch");
UNITYSDK_DIAG_POP
