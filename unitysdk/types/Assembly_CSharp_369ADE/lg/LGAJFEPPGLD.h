#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGAJFEPPGLD_CTOR_OFFSET UNITYSDK_OFFSET(0xC675E60)
#define LGAJFEPPGLD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC675EE0)
#define LGAJFEPPGLD_FFPNHDPLHJB_OFFSET UNITYSDK_OFFSET(0xC676200)

namespace offsets {
struct LGAJFEPPGLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72918u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHLMIOABCON = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC675E60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC675EE0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FFPNHDPLHJB = 0xC676200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGAJFEPPGLD_TypeDefinitionIndex = 72918u;
#pragma pack(push, 1)
class LGAJFEPPGLD : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::BHPAGJNNOMM__VCameraType, ::Il2CppList<::BPMLCFOHMDB*>*>* BHLMIOABCON; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC675E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGAJFEPPGLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGAJFEPPGLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC675EE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGAJFEPPGLD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGAJFEPPGLD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FFPNHDPLHJB = ::BPMLCFOHMDB* (*)(void*, ::BHPAGJNNOMM__VCameraType, const ::MethodInfo*);
    struct Hook_FFPNHDPLHJB { static constexpr ::std::uintptr_t rva = 0xC676200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFPNHDPLHJB"; using Fn = Fn_FFPNHDPLHJB; };
    ::BPMLCFOHMDB* FFPNHDPLHJB(::BHPAGJNNOMM__VCameraType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGAJFEPPGLD_FFPNHDPLHJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BPMLCFOHMDB* (*)(void*, ::BHPAGJNNOMM__VCameraType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGAJFEPPGLD_FFPNHDPLHJB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGAJFEPPGLD) == 0x18, "LGAJFEPPGLD size mismatch");
static_assert(offsetof(LGAJFEPPGLD, BHLMIOABCON) == 0x10, "LGAJFEPPGLD.BHLMIOABCON offset mismatch");
UNITYSDK_DIAG_POP
