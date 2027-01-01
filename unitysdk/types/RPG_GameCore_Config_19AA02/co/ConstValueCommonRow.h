#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CONSTVALUECOMMONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6AAA90)
#define RPG_GAMECORE_CONSTVALUECOMMONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6AA400)

namespace RPG::GameCore {
namespace offsets {
struct ConstValueCommonRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13523u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConstValueName = 0x10u;
    static constexpr ::std::size_t kField_Value = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6AAA90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6AA400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConstValueCommonRow_TypeDefinitionIndex = 13523u;
#pragma pack(push, 1)
class ConstValueCommonRow : public ::Il2CppObject {
public:
    ::System::String* ConstValueName; // 0x10
    ::RPG::GameCore::DynamicValue* Value; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6AAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONSTVALUECOMMONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONSTVALUECOMMONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConstValueCommonRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6AA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConstValueCommonRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONSTVALUECOMMONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConstValueCommonRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONSTVALUECOMMONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConstValueCommonRow) == 0x20, "ConstValueCommonRow size mismatch");
static_assert(offsetof(ConstValueCommonRow, ConstValueName) == 0x10, "ConstValueCommonRow.ConstValueName offset mismatch");
static_assert(offsetof(ConstValueCommonRow, Value) == 0x18, "ConstValueCommonRow.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
