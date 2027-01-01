#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OGOFAMDCBOC_ANHMIBGHMNO_CTOR_OFFSET UNITYSDK_OFFSET(0xCF3F790)
#define OGOFAMDCBOC_ANHMIBGHMNO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF40560)

namespace offsets {
struct OGOFAMDCBOC__ANHMIBGHMNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80926u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEICCPBBIHG = 0x10u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF3F790u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF40560u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGOFAMDCBOC__ANHMIBGHMNO_TypeDefinitionIndex = 80926u;
#pragma pack(push, 1)
class OGOFAMDCBOC__ANHMIBGHMNO : public ::Il2CppObject {
public:
    ::OGOFAMDCBOC__POFJODFKDAO* FEICCPBBIHG; // 0x10
    ::OGOFAMDCBOC* CFKHNPGEAJA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OGOFAMDCBOC*, ::OGOFAMDCBOC__POFJODFKDAO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF3F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OGOFAMDCBOC* a1, ::OGOFAMDCBOC__POFJODFKDAO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOFAMDCBOC_ANHMIBGHMNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OGOFAMDCBOC*, ::OGOFAMDCBOC__POFJODFKDAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOFAMDCBOC_ANHMIBGHMNO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF40560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGOFAMDCBOC_ANHMIBGHMNO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGOFAMDCBOC_ANHMIBGHMNO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGOFAMDCBOC__ANHMIBGHMNO) == 0x20, "OGOFAMDCBOC__ANHMIBGHMNO size mismatch");
static_assert(offsetof(OGOFAMDCBOC__ANHMIBGHMNO, FEICCPBBIHG) == 0x10, "OGOFAMDCBOC__ANHMIBGHMNO.FEICCPBBIHG offset mismatch");
static_assert(offsetof(OGOFAMDCBOC__ANHMIBGHMNO, CFKHNPGEAJA) == 0x18, "OGOFAMDCBOC__ANHMIBGHMNO.CFKHNPGEAJA offset mismatch");
UNITYSDK_DIAG_POP
