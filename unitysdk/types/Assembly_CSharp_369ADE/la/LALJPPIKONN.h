#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LALJPPIKONN_CTOR_OFFSET UNITYSDK_OFFSET(0xC5B0F40)
#define LALJPPIKONN_IKLDNENPLDN_OFFSET UNITYSDK_OFFSET(0xC5B0DC0)

namespace offsets {
struct LALJPPIKONN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49030u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJINKONEBMH = 0x10u;
    static constexpr ::std::size_t kField_NMDDEBJIOHD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5B0F40u;
    static constexpr ::std::uintptr_t kRva_IKLDNENPLDN = 0xC5B0DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LALJPPIKONN_TypeDefinitionIndex = 49030u;
#pragma pack(push, 1)
class LALJPPIKONN : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::RuntimeGroupInfo*>* AJINKONEBMH; // 0x10
    ::System::UInt32 NMDDEBJIOHD; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5B0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LALJPPIKONN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LALJPPIKONN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKLDNENPLDN = ::System::Void (*)(void*, ::LALJPPIKONN*, const ::MethodInfo*);
    struct Hook_IKLDNENPLDN { static constexpr ::std::uintptr_t rva = 0xC5B0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKLDNENPLDN"; using Fn = Fn_IKLDNENPLDN; };
    ::System::Void IKLDNENPLDN(::LALJPPIKONN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LALJPPIKONN_IKLDNENPLDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LALJPPIKONN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LALJPPIKONN_IKLDNENPLDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LALJPPIKONN) == 0x20, "LALJPPIKONN size mismatch");
static_assert(offsetof(LALJPPIKONN, AJINKONEBMH) == 0x10, "LALJPPIKONN.AJINKONEBMH offset mismatch");
static_assert(offsetof(LALJPPIKONN, NMDDEBJIOHD) == 0x18, "LALJPPIKONN.NMDDEBJIOHD offset mismatch");
UNITYSDK_DIAG_POP
