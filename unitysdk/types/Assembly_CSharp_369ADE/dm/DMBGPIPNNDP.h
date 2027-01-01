#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMBGPIPNNDP_CTOR_OFFSET UNITYSDK_OFFSET(0x11695F60)
#define DMBGPIPNNDP_EXECUTE_OFFSET UNITYSDK_OFFSET(0x11695F70)
#define DMBGPIPNNDP_AFNBGKICCEK_OFFSET UNITYSDK_OFFSET(0x11696E30)

namespace offsets {
struct DMBGPIPNNDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81927u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11695F60u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x11695F70u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_AFNBGKICCEK = 0x11696E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMBGPIPNNDP_TypeDefinitionIndex = 81927u;
#pragma pack(push, 1)
class DMBGPIPNNDP : public ::Il2CppObject {
public:
    ::ECIIEBFKNMJ* PDENFEFCAGN; // 0x10
    ::LMJPODEEGKK* FKINCGODJEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMJPODEEGKK*, ::ECIIEBFKNMJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11695F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMJPODEEGKK* a1, ::ECIIEBFKNMJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBGPIPNNDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMJPODEEGKK*, ::ECIIEBFKNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBGPIPNNDP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x11695F70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBGPIPNNDP_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBGPIPNNDP_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AFNBGKICCEK = ::IGEFJPHFMII* (*)(void*, const ::MethodInfo*);
    struct Hook_AFNBGKICCEK { static constexpr ::std::uintptr_t rva = 0x11696E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFNBGKICCEK"; using Fn = Fn_AFNBGKICCEK; };
    ::IGEFJPHFMII* AFNBGKICCEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBGPIPNNDP_AFNBGKICCEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGEFJPHFMII* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBGPIPNNDP_AFNBGKICCEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMBGPIPNNDP) == 0x20, "DMBGPIPNNDP size mismatch");
static_assert(offsetof(DMBGPIPNNDP, PDENFEFCAGN) == 0x10, "DMBGPIPNNDP.PDENFEFCAGN offset mismatch");
static_assert(offsetof(DMBGPIPNNDP, FKINCGODJEP) == 0x18, "DMBGPIPNNDP.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
