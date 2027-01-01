#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIPCKPDMOCH_CTOR_OFFSET UNITYSDK_OFFSET(0xC10A390)
#define JIPCKPDMOCH_HMPDCLHIPHI_OFFSET UNITYSDK_OFFSET(0xC10A320)

namespace offsets {
struct JIPCKPDMOCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58396u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHDOPMDBHMO = 0x10u;
    static constexpr ::std::size_t kField_FOBIANMEJKJ = 0x14u;
    static constexpr ::std::size_t kField_JGEKNCNMHMP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC10A390u;
    static constexpr ::std::uintptr_t kRva_HMPDCLHIPHI = 0xC10A320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIPCKPDMOCH_TypeDefinitionIndex = 58396u;
#pragma pack(push, 1)
class JIPCKPDMOCH : public ::Il2CppObject {
public:
    ::System::Int32 PHDOPMDBHMO; // 0x10
    ::System::Int32 FOBIANMEJKJ; // 0x14
    ::System::Int32 JGEKNCNMHMP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC10A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIPCKPDMOCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIPCKPDMOCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMPDCLHIPHI = ::KNBMAPNNDJL* (*)(void*, const ::MethodInfo*);
    struct Hook_HMPDCLHIPHI { static constexpr ::std::uintptr_t rva = 0xC10A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPDCLHIPHI"; using Fn = Fn_HMPDCLHIPHI; };
    ::KNBMAPNNDJL* HMPDCLHIPHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIPCKPDMOCH_HMPDCLHIPHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNBMAPNNDJL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIPCKPDMOCH_HMPDCLHIPHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIPCKPDMOCH) == 0x20, "JIPCKPDMOCH size mismatch");
static_assert(offsetof(JIPCKPDMOCH, PHDOPMDBHMO) == 0x10, "JIPCKPDMOCH.PHDOPMDBHMO offset mismatch");
static_assert(offsetof(JIPCKPDMOCH, FOBIANMEJKJ) == 0x14, "JIPCKPDMOCH.FOBIANMEJKJ offset mismatch");
static_assert(offsetof(JIPCKPDMOCH, JGEKNCNMHMP) == 0x18, "JIPCKPDMOCH.JGEKNCNMHMP offset mismatch");
UNITYSDK_DIAG_POP
