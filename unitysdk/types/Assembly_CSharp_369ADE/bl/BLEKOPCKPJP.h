#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fl/FloorConnectivityData.h"

#define BLEKOPCKPJP_CTOR_OFFSET UNITYSDK_OFFSET(0xCAD7F00)
#define BLEKOPCKPJP_SETUPDATA_OFFSET UNITYSDK_OFFSET(0xCAD7730)

namespace offsets {
struct BLEKOPCKPJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66865u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAD7F00u;
    static constexpr ::std::uintptr_t kRva_SetupData = 0xCAD7730u;
    static constexpr int kSlot_SetupData = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLEKOPCKPJP_TypeDefinitionIndex = 66865u;
#pragma pack(push, 1)
class BLEKOPCKPJP : public ::RPG::Client::FloorConnectivityData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAD7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLEKOPCKPJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLEKOPCKPJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupData { static constexpr ::std::uintptr_t rva = 0xCAD7730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetupData"; using Fn = Fn_SetupData; };
    ::System::Void SetupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLEKOPCKPJP_SETUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLEKOPCKPJP_SETUPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetupData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLEKOPCKPJP) == 0x40, "BLEKOPCKPJP size mismatch");
UNITYSDK_DIAG_POP
