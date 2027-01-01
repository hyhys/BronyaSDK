#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKHDFAPDOGJ_ADONLKKFCEM_OFFSET UNITYSDK_OFFSET(0x17815E50)
#define HKHDFAPDOGJ_NEHHFCMLODP_OFFSET UNITYSDK_OFFSET(0x178163E0)
#define HKHDFAPDOGJ_DDMFGANEIFN_OFFSET UNITYSDK_OFFSET(0x178164B0)

namespace offsets {
struct HKHDFAPDOGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69341u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ADONLKKFCEM = 0x17815E50u;
    static constexpr ::std::uintptr_t kRva_NEHHFCMLODP = 0x178163E0u;
    static constexpr ::std::uintptr_t kRva_DDMFGANEIFN = 0x178164B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKHDFAPDOGJ_TypeDefinitionIndex = 69341u;
#pragma pack(push, 1)
class HKHDFAPDOGJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ADONLKKFCEM = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ADONLKKFCEM { static constexpr ::std::uintptr_t rva = 0x17815E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADONLKKFCEM"; using Fn = Fn_ADONLKKFCEM; };
    static ::System::Boolean ADONLKKFCEM(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHDFAPDOGJ_ADONLKKFCEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHDFAPDOGJ_ADONLKKFCEM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NEHHFCMLODP = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NEHHFCMLODP { static constexpr ::std::uintptr_t rva = 0x178163E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEHHFCMLODP"; using Fn = Fn_NEHHFCMLODP; };
    static ::System::Boolean NEHHFCMLODP(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHDFAPDOGJ_NEHHFCMLODP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHDFAPDOGJ_NEHHFCMLODP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DDMFGANEIFN = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DDMFGANEIFN { static constexpr ::std::uintptr_t rva = 0x178164B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDMFGANEIFN"; using Fn = Fn_DDMFGANEIFN; };
    static ::System::Boolean DDMFGANEIFN(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHDFAPDOGJ_DDMFGANEIFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHDFAPDOGJ_DDMFGANEIFN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKHDFAPDOGJ) == 0x10, "HKHDFAPDOGJ size mismatch");
UNITYSDK_DIAG_POP
