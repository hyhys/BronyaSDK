#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMDLPHCBMIC_CTOR_OFFSET UNITYSDK_OFFSET(0x11699060)
#define DMDLPHCBMIC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x11699010)

namespace offsets {
struct DMDLPHCBMIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58435u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMJMFEBBGOJ = 0x10u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x18u;
    static constexpr ::std::size_t kField_DFEJABODPGM = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11699060u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x11699010u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMDLPHCBMIC_TypeDefinitionIndex = 58435u;
#pragma pack(push, 1)
class DMDLPHCBMIC : public ::Il2CppObject {
public:
    ::FABMDCOFHCG* JMJMFEBBGOJ; // 0x10
    ::System::UInt32 HCDEOKNIGKG; // 0x18
    ::System::UInt32 DFEJABODPGM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11699060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMDLPHCBMIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMDLPHCBMIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x11699010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMDLPHCBMIC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMDLPHCBMIC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMDLPHCBMIC) == 0x20, "DMDLPHCBMIC size mismatch");
static_assert(offsetof(DMDLPHCBMIC, JMJMFEBBGOJ) == 0x10, "DMDLPHCBMIC.JMJMFEBBGOJ offset mismatch");
static_assert(offsetof(DMDLPHCBMIC, HCDEOKNIGKG) == 0x18, "DMDLPHCBMIC.HCDEOKNIGKG offset mismatch");
static_assert(offsetof(DMDLPHCBMIC, DFEJABODPGM) == 0x1C, "DMDLPHCBMIC.DFEJABODPGM offset mismatch");
UNITYSDK_DIAG_POP
