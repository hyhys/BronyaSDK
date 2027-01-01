#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGGDOPNKDLK_KAFKACHOADJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E57E200)
#define BGGDOPNKDLK_KAFKACHOADJ_HLBIMAKDDFJ_OFFSET UNITYSDK_OFFSET(0x1E582180)
#define BGGDOPNKDLK_KAFKACHOADJ_DEAJHKKGEPF_OFFSET UNITYSDK_OFFSET(0x1E5821D0)

namespace offsets {
struct BGGDOPNKDLK__KAFKACHOADJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38850u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNICPEMCAAJ = 0x10u;
    static constexpr ::std::size_t kField_GDBDMANBEAE = 0x14u;
    static constexpr ::std::size_t kField_CKGOOGKPMPP = 0x18u;
    static constexpr ::std::size_t kField_LFHAEPJOOLD = 0x19u;
    static constexpr ::std::size_t kField_KFJFIOGODAA = 0x1Au;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E57E200u;
    static constexpr ::std::uintptr_t kRva_HLBIMAKDDFJ = 0x1E582180u;
    static constexpr ::std::uintptr_t kRva_DEAJHKKGEPF = 0x1E5821D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGGDOPNKDLK__KAFKACHOADJ_TypeDefinitionIndex = 38850u;
#pragma pack(push, 1)
class BGGDOPNKDLK__KAFKACHOADJ : public ::Il2CppObject {
public:
    ::System::UInt32 PNICPEMCAAJ; // 0x10
    ::System::Int32 GDBDMANBEAE; // 0x14
    ::System::Boolean CKGOOGKPMPP; // 0x18
    ::System::Boolean LFHAEPJOOLD; // 0x19
    ::System::Boolean KFJFIOGODAA; // 0x1A
    ::std::uint8_t _pad_0x1B[0x1];
    ::System::Int32 LJDHGFECMHJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E57E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGDOPNKDLK_KAFKACHOADJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGDOPNKDLK_KAFKACHOADJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLBIMAKDDFJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HLBIMAKDDFJ { static constexpr ::std::uintptr_t rva = 0x1E582180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLBIMAKDDFJ"; using Fn = Fn_HLBIMAKDDFJ; };
    ::System::Boolean HLBIMAKDDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGDOPNKDLK_KAFKACHOADJ_HLBIMAKDDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGDOPNKDLK_KAFKACHOADJ_HLBIMAKDDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DEAJHKKGEPF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DEAJHKKGEPF { static constexpr ::std::uintptr_t rva = 0x1E5821D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEAJHKKGEPF"; using Fn = Fn_DEAJHKKGEPF; };
    ::System::Boolean DEAJHKKGEPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGGDOPNKDLK_KAFKACHOADJ_DEAJHKKGEPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGGDOPNKDLK_KAFKACHOADJ_DEAJHKKGEPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGGDOPNKDLK__KAFKACHOADJ) == 0x20, "BGGDOPNKDLK__KAFKACHOADJ size mismatch");
static_assert(offsetof(BGGDOPNKDLK__KAFKACHOADJ, PNICPEMCAAJ) == 0x10, "BGGDOPNKDLK__KAFKACHOADJ.PNICPEMCAAJ offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__KAFKACHOADJ, GDBDMANBEAE) == 0x14, "BGGDOPNKDLK__KAFKACHOADJ.GDBDMANBEAE offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__KAFKACHOADJ, CKGOOGKPMPP) == 0x18, "BGGDOPNKDLK__KAFKACHOADJ.CKGOOGKPMPP offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__KAFKACHOADJ, LFHAEPJOOLD) == 0x19, "BGGDOPNKDLK__KAFKACHOADJ.LFHAEPJOOLD offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__KAFKACHOADJ, KFJFIOGODAA) == 0x1A, "BGGDOPNKDLK__KAFKACHOADJ.KFJFIOGODAA offset mismatch");
static_assert(offsetof(BGGDOPNKDLK__KAFKACHOADJ, LJDHGFECMHJ) == 0x1C, "BGGDOPNKDLK__KAFKACHOADJ.LJDHGFECMHJ offset mismatch");
UNITYSDK_DIAG_POP
