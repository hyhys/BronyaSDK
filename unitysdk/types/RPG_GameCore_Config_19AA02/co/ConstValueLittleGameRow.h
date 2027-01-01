#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CONSTVALUELITTLEGAMEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6AB9F0)
#define RPG_GAMECORE_CONSTVALUELITTLEGAMEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6AB880)

namespace RPG::GameCore {
namespace offsets {
struct ConstValueLittleGameRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13525u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x10u;
    static constexpr ::std::size_t kField_ConstValueName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6AB9F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6AB880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConstValueLittleGameRow_TypeDefinitionIndex = 13525u;
#pragma pack(push, 1)
class ConstValueLittleGameRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::DynamicValue* Value; // 0x10
    ::System::String* ConstValueName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6AB9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONSTVALUELITTLEGAMEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONSTVALUELITTLEGAMEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConstValueLittleGameRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6AB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConstValueLittleGameRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONSTVALUELITTLEGAMEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConstValueLittleGameRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONSTVALUELITTLEGAMEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConstValueLittleGameRow) == 0x20, "ConstValueLittleGameRow size mismatch");
static_assert(offsetof(ConstValueLittleGameRow, Value) == 0x10, "ConstValueLittleGameRow.Value offset mismatch");
static_assert(offsetof(ConstValueLittleGameRow, ConstValueName) == 0x18, "ConstValueLittleGameRow.ConstValueName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
