#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMMPEKICPIH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E905C20)

namespace offsets {
struct KMMPEKICPIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45352u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHBNAGNKKJL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E905C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMMPEKICPIH_TypeDefinitionIndex = 45352u;
#pragma pack(push, 1)
class KMMPEKICPIH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::PixAirEventType, ::Il2CppList<::GLLIPCNMDBO*>*>* KHBNAGNKKJL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E905C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMMPEKICPIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMMPEKICPIH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMMPEKICPIH) == 0x18, "KMMPEKICPIH size mismatch");
static_assert(offsetof(KMMPEKICPIH, KHBNAGNKKJL) == 0x10, "KMMPEKICPIH.KHBNAGNKKJL offset mismatch");
UNITYSDK_DIAG_POP
