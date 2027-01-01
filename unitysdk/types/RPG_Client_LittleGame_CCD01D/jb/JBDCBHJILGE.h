#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JBDCBHJILGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBCC680)

namespace offsets {
struct JBDCBHJILGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43696u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPPENJHCACM = 0x10u;
    static constexpr ::std::size_t kField_DLKMKNFJLIK = 0x14u;
    static constexpr ::std::size_t kField_ABEACDNNNBM = 0x20u;
    static constexpr ::std::size_t kField_CIAIPCOAFII = 0x24u;
    static constexpr ::std::size_t kField_IJHDBLGLCMN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBCC680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBDCBHJILGE_TypeDefinitionIndex = 43696u;
#pragma pack(push, 1)
class JBDCBHJILGE : public ::Il2CppObject {
public:
    ::System::Single PPPENJHCACM; // 0x10
    ::UnityEngine::Vector3 DLKMKNFJLIK; // 0x14
    ::System::Int32 ABEACDNNNBM; // 0x20
    ::System::Single CIAIPCOAFII; // 0x24
    ::UnityEngine::Vector3 IJHDBLGLCMN; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBCC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBDCBHJILGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBDCBHJILGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBDCBHJILGE) == 0x38, "JBDCBHJILGE size mismatch");
static_assert(offsetof(JBDCBHJILGE, PPPENJHCACM) == 0x10, "JBDCBHJILGE.PPPENJHCACM offset mismatch");
static_assert(offsetof(JBDCBHJILGE, DLKMKNFJLIK) == 0x14, "JBDCBHJILGE.DLKMKNFJLIK offset mismatch");
static_assert(offsetof(JBDCBHJILGE, ABEACDNNNBM) == 0x20, "JBDCBHJILGE.ABEACDNNNBM offset mismatch");
static_assert(offsetof(JBDCBHJILGE, CIAIPCOAFII) == 0x24, "JBDCBHJILGE.CIAIPCOAFII offset mismatch");
static_assert(offsetof(JBDCBHJILGE, IJHDBLGLCMN) == 0x28, "JBDCBHJILGE.IJHDBLGLCMN offset mismatch");
UNITYSDK_DIAG_POP
