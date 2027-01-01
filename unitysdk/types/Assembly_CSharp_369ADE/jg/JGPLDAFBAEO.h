#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGPLDAFBAEO_CTOR_OFFSET UNITYSDK_OFFSET(0xC0AD1B0)
#define JGPLDAFBAEO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC0AD120)

namespace offsets {
struct JGPLDAFBAEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61044u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIALMPLGGKN = 0x10u;
    static constexpr ::std::size_t kField_FGBAFHGIGHO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0AD1B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC0AD120u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGPLDAFBAEO_TypeDefinitionIndex = 61044u;
#pragma pack(push, 1)
class JGPLDAFBAEO : public ::Il2CppObject {
public:
    ::Il2CppList<::HKOJMGEMDNN*>* PIALMPLGGKN; // 0x10
    ::System::Boolean FGBAFHGIGHO; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0AD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPLDAFBAEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPLDAFBAEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC0AD120u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPLDAFBAEO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPLDAFBAEO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGPLDAFBAEO) == 0x20, "JGPLDAFBAEO size mismatch");
static_assert(offsetof(JGPLDAFBAEO, PIALMPLGGKN) == 0x10, "JGPLDAFBAEO.PIALMPLGGKN offset mismatch");
static_assert(offsetof(JGPLDAFBAEO, FGBAFHGIGHO) == 0x18, "JGPLDAFBAEO.FGBAFHGIGHO offset mismatch");
UNITYSDK_DIAG_POP
