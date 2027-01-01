#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANDOOKMFKKH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E864F10)
#define ANDOOKMFKKH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E864EB0)

namespace offsets {
struct ANDOOKMFKKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44904u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNLHCKELLBE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E864F10u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E864EB0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANDOOKMFKKH_TypeDefinitionIndex = 44904u;
#pragma pack(push, 1)
class ANDOOKMFKKH : public ::Il2CppObject {
public:
    ::LBMMPJAJFBH* CNLHCKELLBE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E864F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANDOOKMFKKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANDOOKMFKKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E864EB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANDOOKMFKKH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANDOOKMFKKH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANDOOKMFKKH) == 0x18, "ANDOOKMFKKH size mismatch");
static_assert(offsetof(ANDOOKMFKKH, CNLHCKELLBE) == 0x10, "ANDOOKMFKKH.CNLHCKELLBE offset mismatch");
UNITYSDK_DIAG_POP
