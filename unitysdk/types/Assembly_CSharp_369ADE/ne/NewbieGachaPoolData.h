#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGachaPoolData.h"

#define RPG_CLIENT_NEWBIEGACHAPOOLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE1ED90)
#define RPG_CLIENT_NEWBIEGACHAPOOLDATA_ISVALID_OFFSET UNITYSDK_OFFSET(0xEE1EF10)
#define RPG_CLIENT_NEWBIEGACHAPOOLDATA_HAVETIMELIMIT_OFFSET UNITYSDK_OFFSET(0xEE1EF60)

namespace RPG::Client {
namespace offsets {
struct NewbieGachaPoolData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66946u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DoGachaTime = 0x90u;
    static constexpr ::std::size_t kField_TotalGachaTime = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE1ED90u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0xEE1EF10u;
    static constexpr int kSlot_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_HaveTimeLimit = 0xEE1EF60u;
    static constexpr int kSlot_HaveTimeLimit = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NewbieGachaPoolData_TypeDefinitionIndex = 66946u;
#pragma pack(push, 1)
class NewbieGachaPoolData : public ::RPG::Client::BaseGachaPoolData {
public:
    ::System::UInt32 DoGachaTime; // 0x90
    ::System::UInt32 TotalGachaTime; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE1ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWBIEGACHAPOOLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWBIEGACHAPOOLDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0xEE1EF10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWBIEGACHAPOOLDATA_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWBIEGACHAPOOLDATA_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HaveTimeLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HaveTimeLimit { static constexpr ::std::uintptr_t rva = 0xEE1EF60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HaveTimeLimit"; using Fn = Fn_HaveTimeLimit; };
    ::System::Boolean HaveTimeLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NEWBIEGACHAPOOLDATA_HAVETIMELIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NEWBIEGACHAPOOLDATA_HAVETIMELIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HaveTimeLimit() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NewbieGachaPoolData) == 0x98, "NewbieGachaPoolData size mismatch");
static_assert(offsetof(NewbieGachaPoolData, DoGachaTime) == 0x90, "NewbieGachaPoolData.DoGachaTime offset mismatch");
static_assert(offsetof(NewbieGachaPoolData, TotalGachaTime) == 0x94, "NewbieGachaPoolData.TotalGachaTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
