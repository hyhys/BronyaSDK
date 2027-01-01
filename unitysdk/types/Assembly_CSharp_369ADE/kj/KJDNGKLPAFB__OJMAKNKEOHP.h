#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kj/KJDNGKLPAFB__EBNKCHIIACI.h"

#define KJDNGKLPAFB_OJMAKNKEOHP_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D3640)
#define KJDNGKLPAFB_OJMAKNKEOHP_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC3D7E90)

namespace offsets {
struct KJDNGKLPAFB__OJMAKNKEOHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59597u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGLEOCGLDFH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3D3640u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC3D7E90u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJDNGKLPAFB__OJMAKNKEOHP_TypeDefinitionIndex = 59597u;
#pragma pack(push, 1)
class KJDNGKLPAFB__OJMAKNKEOHP : public ::KJDNGKLPAFB__EBNKCHIIACI {
public:
    ::AkRoomPortal* OGLEOCGLDFH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3D3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_OJMAKNKEOHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_OJMAKNKEOHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC3D7E90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(::KJDNGKLPAFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_OJMAKNKEOHP_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDNGKLPAFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_OJMAKNKEOHP_DAMDMJJKLON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON(::KJDNGKLPAFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJDNGKLPAFB__OJMAKNKEOHP) == 0x18, "KJDNGKLPAFB__OJMAKNKEOHP size mismatch");
static_assert(offsetof(KJDNGKLPAFB__OJMAKNKEOHP, OGLEOCGLDFH) == 0x10, "KJDNGKLPAFB__OJMAKNKEOHP.OGLEOCGLDFH offset mismatch");
UNITYSDK_DIAG_POP
