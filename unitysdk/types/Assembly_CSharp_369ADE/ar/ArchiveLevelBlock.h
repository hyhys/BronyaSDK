#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ar/ArchiveAsset.h"

#define RPGTOOLS_TIMELINE_ARCHIVELEVELBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xFD5E760)
#define RPGTOOLS_TIMELINE_ARCHIVELEVELBLOCK_ABNMKAPKMGF_OFFSET UNITYSDK_OFFSET(0xFD5E660)

namespace RPGTools::Timeline {
namespace offsets {
struct ArchiveLevelBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50406u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x20u;
    static constexpr ::std::size_t kField_PrefabAlias = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD5E760u;
    static constexpr ::std::uintptr_t kRva_ABNMKAPKMGF = 0xFD5E660u;
    static constexpr int kSlot_ABNMKAPKMGF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArchiveLevelBlock_TypeDefinitionIndex = 50406u;
#pragma pack(push, 1)
class ArchiveLevelBlock : public ::RPGTools::Timeline::ArchiveAsset {
public:
    ::System::String* UniqueName; // 0x20
    ::System::String* PrefabAlias; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD5E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ARCHIVELEVELBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ARCHIVELEVELBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABNMKAPKMGF = ::System::Boolean (*)(void*, ::RPGTools::Timeline::ArchiveAsset*, const ::MethodInfo*);
    struct Hook_ABNMKAPKMGF { static constexpr ::std::uintptr_t rva = 0xFD5E660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABNMKAPKMGF"; using Fn = Fn_ABNMKAPKMGF; };
    ::System::Boolean ABNMKAPKMGF(::RPGTools::Timeline::ArchiveAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ARCHIVELEVELBLOCK_ABNMKAPKMGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPGTools::Timeline::ArchiveAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ARCHIVELEVELBLOCK_ABNMKAPKMGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ABNMKAPKMGF(::RPGTools::Timeline::ArchiveAsset* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArchiveLevelBlock) == 0x30, "ArchiveLevelBlock size mismatch");
static_assert(offsetof(ArchiveLevelBlock, UniqueName) == 0x20, "ArchiveLevelBlock.UniqueName offset mismatch");
static_assert(offsetof(ArchiveLevelBlock, PrefabAlias) == 0x28, "ArchiveLevelBlock.PrefabAlias offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
