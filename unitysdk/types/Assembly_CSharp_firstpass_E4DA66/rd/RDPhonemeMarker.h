#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYOEMOTION_RDPHONEMEMARKER_CTOR_OFFSET UNITYSDK_OFFSET(0xBA69800)
#define MIHOYOEMOTION_RDPHONEMEMARKER_CREATECOPY_OFFSET UNITYSDK_OFFSET(0xBA69820)

namespace miHoYoEmotion {
namespace offsets {
struct RDPhonemeMarker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47827u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_emotionIndex = 0x10u;
    static constexpr ::std::size_t kField_phonemeNumber = 0x14u;
    static constexpr ::std::size_t kField_time_ = 0x18u;
    static constexpr ::std::size_t kField_value = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA69800u;
    static constexpr ::std::uintptr_t kRva_CreateCopy = 0xBA69820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RDPhonemeMarker_TypeDefinitionIndex = 47827u;
#pragma pack(push, 1)
class RDPhonemeMarker : public ::Il2CppObject {
public:
    ::System::Int32 emotionIndex; // 0x10
    ::System::Int32 phonemeNumber; // 0x14
    ::System::Single time_; // 0x18
    ::System::Single value; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA69800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Single a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_RDPHONEMEMARKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_RDPHONEMEMARKER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateCopy = ::miHoYoEmotion::RDPhonemeMarker* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateCopy { static constexpr ::std::uintptr_t rva = 0xBA69820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCopy"; using Fn = Fn_CreateCopy; };
    ::miHoYoEmotion::RDPhonemeMarker* CreateCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_RDPHONEMEMARKER_CREATECOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::miHoYoEmotion::RDPhonemeMarker* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_RDPHONEMEMARKER_CREATECOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RDPhonemeMarker) == 0x20, "RDPhonemeMarker size mismatch");
static_assert(offsetof(RDPhonemeMarker, emotionIndex) == 0x10, "RDPhonemeMarker.emotionIndex offset mismatch");
static_assert(offsetof(RDPhonemeMarker, phonemeNumber) == 0x14, "RDPhonemeMarker.phonemeNumber offset mismatch");
static_assert(offsetof(RDPhonemeMarker, time_) == 0x18, "RDPhonemeMarker.time_ offset mismatch");
static_assert(offsetof(RDPhonemeMarker, value) == 0x1C, "RDPhonemeMarker.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace miHoYoEmotion
