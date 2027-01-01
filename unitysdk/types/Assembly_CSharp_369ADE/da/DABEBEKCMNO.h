#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DABEBEKCMNO_CTOR_OFFSET UNITYSDK_OFFSET(0xF5A4F70)
#define DABEBEKCMNO_IGICAMCPABK_OFFSET UNITYSDK_OFFSET(0xF5A4DB0)

namespace offsets {
struct DABEBEKCMNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64885u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5A4F70u;
    static constexpr ::std::uintptr_t kRva_IGICAMCPABK = 0xF5A4DB0u;
    static constexpr int kSlot_IGICAMCPABK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DABEBEKCMNO_TypeDefinitionIndex = 64885u;
#pragma pack(push, 1)
class DABEBEKCMNO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5A4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DABEBEKCMNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DABEBEKCMNO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGICAMCPABK = ::BansheeGz::BGSpline::Components::BGCcTrs* (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath*, const ::MethodInfo*);
    struct Hook_IGICAMCPABK { static constexpr ::std::uintptr_t rva = 0xF5A4DB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IGICAMCPABK"; using Fn = Fn_IGICAMCPABK; };
    ::BansheeGz::BGSpline::Components::BGCcTrs* IGICAMCPABK(::BansheeGz::BGSpline::Components::BGCcMath* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DABEBEKCMNO_IGICAMCPABK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcTrs* (*)(void*, ::BansheeGz::BGSpline::Components::BGCcMath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DABEBEKCMNO_IGICAMCPABK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::BansheeGz::BGSpline::Components::BGCcTrs* CallVirtual_IGICAMCPABK(::BansheeGz::BGSpline::Components::BGCcMath* a1) {
        return ::unitysdk::invoke_virtual<::BansheeGz::BGSpline::Components::BGCcTrs*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DABEBEKCMNO) == 0x10, "DABEBEKCMNO size mismatch");
UNITYSDK_DIAG_POP
