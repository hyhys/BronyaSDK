#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ia/IAJLHKIHBFB.h"

#define BBPGFHGLKLL_CTOR_OFFSET UNITYSDK_OFFSET(0x17984AC0)
#define BBPGFHGLKLL_CLEAR_OFFSET UNITYSDK_OFFSET(0x17984A30)

namespace offsets {
struct BBPGFHGLKLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81324u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBNOEJMGLJA = 0x28u;
    static constexpr ::std::size_t kField_HOGEMAHFFEF = 0x30u;
    static constexpr ::std::size_t kField_EAKIMJOCDEK = 0x34u;
    static constexpr ::std::size_t kField_IBBDJBJDMFH = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17984AC0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17984A30u;
    static constexpr int kSlot_Clear = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBPGFHGLKLL_TypeDefinitionIndex = 81324u;
#pragma pack(push, 1)
class BBPGFHGLKLL : public ::IAJLHKIHBFB {
public:
    ::IKGHABAAAPL* DBNOEJMGLJA; // 0x28
    ::System::UInt32 HOGEMAHFFEF; // 0x30
    ::System::Boolean EAKIMJOCDEK; // 0x34
    ::System::Boolean IBBDJBJDMFH; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17984AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBPGFHGLKLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBPGFHGLKLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17984A30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBPGFHGLKLL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBPGFHGLKLL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBPGFHGLKLL) == 0x38, "BBPGFHGLKLL size mismatch");
static_assert(offsetof(BBPGFHGLKLL, DBNOEJMGLJA) == 0x28, "BBPGFHGLKLL.DBNOEJMGLJA offset mismatch");
static_assert(offsetof(BBPGFHGLKLL, HOGEMAHFFEF) == 0x30, "BBPGFHGLKLL.HOGEMAHFFEF offset mismatch");
static_assert(offsetof(BBPGFHGLKLL, EAKIMJOCDEK) == 0x34, "BBPGFHGLKLL.EAKIMJOCDEK offset mismatch");
static_assert(offsetof(BBPGFHGLKLL, IBBDJBJDMFH) == 0x35, "BBPGFHGLKLL.IBBDJBJDMFH offset mismatch");
UNITYSDK_DIAG_POP
