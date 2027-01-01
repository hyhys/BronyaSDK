#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define CGPILOEOBOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xE02E440)
#define CGPILOEOBOJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE02E050)
#define CGPILOEOBOJ_NINEHEEGBEG_OFFSET UNITYSDK_OFFSET(0xE02E090)

namespace offsets {
struct CGPILOEOBOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56326u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE02E440u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE02E050u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NINEHEEGBEG = 0xE02E090u;
    static constexpr int kSlot_NINEHEEGBEG = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGPILOEOBOJ_TypeDefinitionIndex = 56326u;
#pragma pack(push, 1)
class CGPILOEOBOJ : public ::RPG::GameCore::GameComponentBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE02E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPILOEOBOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPILOEOBOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE02E050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPILOEOBOJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPILOEOBOJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NINEHEEGBEG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NINEHEEGBEG { static constexpr ::std::uintptr_t rva = 0xE02E090u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NINEHEEGBEG"; using Fn = Fn_NINEHEEGBEG; };
    ::System::Void NINEHEEGBEG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPILOEOBOJ_NINEHEEGBEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPILOEOBOJ_NINEHEEGBEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NINEHEEGBEG(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGPILOEOBOJ) == 0x18, "CGPILOEOBOJ size mismatch");
UNITYSDK_DIAG_POP
