#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define HEBDCPNECAD_CTOR_OFFSET UNITYSDK_OFFSET(0x176F4100)
#define HEBDCPNECAD_UPDATE_OFFSET UNITYSDK_OFFSET(0x176F4110)
#define HEBDCPNECAD_BBKMBAFIOLA_OFFSET UNITYSDK_OFFSET(0x176F4160)
#define HEBDCPNECAD_JIONJNOOEMD_OFFSET UNITYSDK_OFFSET(0x176F4200)

namespace offsets {
struct HEBDCPNECAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67803u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176F4100u;
    static constexpr ::std::uintptr_t kRva_Update = 0x176F4110u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_BBKMBAFIOLA = 0x176F4160u;
    static constexpr ::std::uintptr_t kRva_JIONJNOOEMD = 0x176F4200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEBDCPNECAD_TypeDefinitionIndex = 67803u;
#pragma pack(push, 1)
class HEBDCPNECAD : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176F4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEBDCPNECAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEBDCPNECAD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x176F4110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEBDCPNECAD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEBDCPNECAD_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BBKMBAFIOLA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BBKMBAFIOLA { static constexpr ::std::uintptr_t rva = 0x176F4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBKMBAFIOLA"; using Fn = Fn_BBKMBAFIOLA; };
    ::System::UInt32 BBKMBAFIOLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEBDCPNECAD_BBKMBAFIOLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEBDCPNECAD_BBKMBAFIOLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JIONJNOOEMD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JIONJNOOEMD { static constexpr ::std::uintptr_t rva = 0x176F4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIONJNOOEMD"; using Fn = Fn_JIONJNOOEMD; };
    ::System::UInt32 JIONJNOOEMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEBDCPNECAD_JIONJNOOEMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEBDCPNECAD_JIONJNOOEMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEBDCPNECAD) == 0x28, "HEBDCPNECAD size mismatch");
UNITYSDK_DIAG_POP
