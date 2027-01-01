#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LoadingFuncType.h"

#define RPG_GAMECORE_LOADINGFUNCCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D8F20)
#define RPG_GAMECORE_LOADINGFUNCCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8D8D10)

namespace RPG::GameCore {
namespace offsets {
struct LoadingFuncConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14508u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LoadingFuncTypeParam = 0x10u;
    static constexpr ::std::size_t kField_LoadingRandomParam = 0x18u;
    static constexpr ::std::size_t kField_LoadingFuncType = 0x20u;
    static constexpr ::std::size_t kField_RandomNumber = 0x24u;
    static constexpr ::std::size_t kField_LoadingFuncID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D8F20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8D8D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoadingFuncConfigRow_TypeDefinitionIndex = 14508u;
#pragma pack(push, 1)
class LoadingFuncConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* LoadingFuncTypeParam; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::LoadingDescGroup, ::System::UInt32>* LoadingRandomParam; // 0x18
    ::RPG::GameCore::LoadingFuncType LoadingFuncType; // 0x20
    ::System::UInt32 RandomNumber; // 0x24
    ::System::UInt32 LoadingFuncID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOADINGFUNCCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOADINGFUNCCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoadingFuncConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8D8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LoadingFuncConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOADINGFUNCCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoadingFuncConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOADINGFUNCCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoadingFuncConfigRow) == 0x30, "LoadingFuncConfigRow size mismatch");
static_assert(offsetof(LoadingFuncConfigRow, LoadingFuncTypeParam) == 0x10, "LoadingFuncConfigRow.LoadingFuncTypeParam offset mismatch");
static_assert(offsetof(LoadingFuncConfigRow, LoadingRandomParam) == 0x18, "LoadingFuncConfigRow.LoadingRandomParam offset mismatch");
static_assert(offsetof(LoadingFuncConfigRow, LoadingFuncType) == 0x20, "LoadingFuncConfigRow.LoadingFuncType offset mismatch");
static_assert(offsetof(LoadingFuncConfigRow, RandomNumber) == 0x24, "LoadingFuncConfigRow.RandomNumber offset mismatch");
static_assert(offsetof(LoadingFuncConfigRow, LoadingFuncID) == 0x28, "LoadingFuncConfigRow.LoadingFuncID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
