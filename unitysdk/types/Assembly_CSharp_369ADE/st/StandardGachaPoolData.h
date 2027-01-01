#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGachaPoolData.h"

#define RPG_CLIENT_STANDARDGACHAPOOLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF54C140)
#define RPG_CLIENT_STANDARDGACHAPOOLDATA_ISFEATURECLOSED_OFFSET UNITYSDK_OFFSET(0xF54C150)
#define RPG_CLIENT_STANDARDGACHAPOOLDATA_HAVETIMELIMIT_OFFSET UNITYSDK_OFFSET(0xF54C210)

namespace RPG::Client {
namespace offsets {
struct StandardGachaPoolData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66944u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF54C140u;
    static constexpr ::std::uintptr_t kRva_IsFeatureClosed = 0xF54C150u;
    static constexpr int kSlot_IsFeatureClosed = 5;
    static constexpr ::std::uintptr_t kRva_HaveTimeLimit = 0xF54C210u;
    static constexpr int kSlot_HaveTimeLimit = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StandardGachaPoolData_TypeDefinitionIndex = 66944u;
#pragma pack(push, 1)
class StandardGachaPoolData : public ::RPG::Client::BaseGachaPoolData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF54C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STANDARDGACHAPOOLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STANDARDGACHAPOOLDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFeatureClosed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFeatureClosed { static constexpr ::std::uintptr_t rva = 0xF54C150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsFeatureClosed"; using Fn = Fn_IsFeatureClosed; };
    ::System::Boolean IsFeatureClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STANDARDGACHAPOOLDATA_ISFEATURECLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STANDARDGACHAPOOLDATA_ISFEATURECLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFeatureClosed() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HaveTimeLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HaveTimeLimit { static constexpr ::std::uintptr_t rva = 0xF54C210u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HaveTimeLimit"; using Fn = Fn_HaveTimeLimit; };
    ::System::Boolean HaveTimeLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STANDARDGACHAPOOLDATA_HAVETIMELIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STANDARDGACHAPOOLDATA_HAVETIMELIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HaveTimeLimit() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StandardGachaPoolData) == 0x90, "StandardGachaPoolData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
