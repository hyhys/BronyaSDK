#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIJHLNNBMGL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE4E970)
#define FIJHLNNBMGL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE4E750)

namespace offsets {
struct FIJHLNNBMGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14428u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDFKEENLOFF = 0x10u;
    static constexpr ::std::size_t kField_CPCMBMBFBAI = 0x18u;
    static constexpr ::std::size_t kField_JAKLCIIEDON = 0x1Cu;
    static constexpr ::std::size_t kField_FPDNFOLDFOB = 0x20u;
    static constexpr ::std::size_t kField_BGOLMOKHCGD = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE4E970u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE4E750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIJHLNNBMGL_TypeDefinitionIndex = 14428u;
#pragma pack(push, 1)
class FIJHLNNBMGL : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EDFKEENLOFF; // 0x10
    ::System::UInt32 CPCMBMBFBAI; // 0x18
    ::System::UInt32 JAKLCIIEDON; // 0x1C
    ::System::Boolean FPDNFOLDFOB; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 BGOLMOKHCGD; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE4E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJHLNNBMGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJHLNNBMGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FIJHLNNBMGL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE4E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FIJHLNNBMGL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJHLNNBMGL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FIJHLNNBMGL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJHLNNBMGL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIJHLNNBMGL) == 0x28, "FIJHLNNBMGL size mismatch");
static_assert(offsetof(FIJHLNNBMGL, EDFKEENLOFF) == 0x10, "FIJHLNNBMGL.EDFKEENLOFF offset mismatch");
static_assert(offsetof(FIJHLNNBMGL, CPCMBMBFBAI) == 0x18, "FIJHLNNBMGL.CPCMBMBFBAI offset mismatch");
static_assert(offsetof(FIJHLNNBMGL, JAKLCIIEDON) == 0x1C, "FIJHLNNBMGL.JAKLCIIEDON offset mismatch");
static_assert(offsetof(FIJHLNNBMGL, FPDNFOLDFOB) == 0x20, "FIJHLNNBMGL.FPDNFOLDFOB offset mismatch");
static_assert(offsetof(FIJHLNNBMGL, BGOLMOKHCGD) == 0x24, "FIJHLNNBMGL.BGOLMOKHCGD offset mismatch");
UNITYSDK_DIAG_POP
