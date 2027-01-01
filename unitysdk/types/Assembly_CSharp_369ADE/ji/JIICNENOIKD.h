#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIICNENOIKD_CTOR_OFFSET UNITYSDK_OFFSET(0xC1050E0)
#define JIICNENOIKD_OGDMAKFJMKA_OFFSET UNITYSDK_OFFSET(0xC105090)

namespace offsets {
struct JIICNENOIKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81754u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPIMEEAIELI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1050E0u;
    static constexpr ::std::uintptr_t kRva_OGDMAKFJMKA = 0xC105090u;
    static constexpr int kSlot_OGDMAKFJMKA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIICNENOIKD_TypeDefinitionIndex = 81754u;
#pragma pack(push, 1)
class JIICNENOIKD : public ::Il2CppObject {
public:
    ::System::UInt32 MPIMEEAIELI; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1050E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIICNENOIKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIICNENOIKD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGDMAKFJMKA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OGDMAKFJMKA { static constexpr ::std::uintptr_t rva = 0xC105090u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OGDMAKFJMKA"; using Fn = Fn_OGDMAKFJMKA; };
    ::System::UInt32 OGDMAKFJMKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIICNENOIKD_OGDMAKFJMKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIICNENOIKD_OGDMAKFJMKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_OGDMAKFJMKA() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIICNENOIKD) == 0x18, "JIICNENOIKD size mismatch");
static_assert(offsetof(JIICNENOIKD, MPIMEEAIELI) == 0x10, "JIICNENOIKD.MPIMEEAIELI offset mismatch");
UNITYSDK_DIAG_POP
