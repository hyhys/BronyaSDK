#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGBKDFGBEBD_CTOR_OFFSET UNITYSDK_OFFSET(0x20D6FD20)
#define BGBKDFGBEBD_NAILNOEMNJC_OFFSET UNITYSDK_OFFSET(0x20D6FD30)
#define BGBKDFGBEBD_FOMLNDICLBK_OFFSET UNITYSDK_OFFSET(0x20D6FD40)
#define BGBKDFGBEBD_KNKEPFDIFPG_OFFSET UNITYSDK_OFFSET(0x20D6FD50)
#define BGBKDFGBEBD_JLKPECDDHEH_OFFSET UNITYSDK_OFFSET(0x20D6FD60)
#define BGBKDFGBEBD_DCMGJCOPBMD_OFFSET UNITYSDK_OFFSET(0x20D6FD70)
#define BGBKDFGBEBD_ONEBKMMIIFI_OFFSET UNITYSDK_OFFSET(0x20D6FD80)

namespace offsets {
struct BGBKDFGBEBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36958u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHHHPJOFNFK = 0x10u;
    static constexpr ::std::size_t kField_OGJLMMFNEHA = 0x18u;
    static constexpr ::std::size_t kField_HHIAPPMMOKC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D6FD20u;
    static constexpr ::std::uintptr_t kRva_NAILNOEMNJC = 0x20D6FD30u;
    static constexpr ::std::uintptr_t kRva_FOMLNDICLBK = 0x20D6FD40u;
    static constexpr ::std::uintptr_t kRva_KNKEPFDIFPG = 0x20D6FD50u;
    static constexpr ::std::uintptr_t kRva_JLKPECDDHEH = 0x20D6FD60u;
    static constexpr ::std::uintptr_t kRva_DCMGJCOPBMD = 0x20D6FD70u;
    static constexpr ::std::uintptr_t kRva_ONEBKMMIIFI = 0x20D6FD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGBKDFGBEBD_TypeDefinitionIndex = 36958u;
#pragma pack(push, 1)
class BGBKDFGBEBD : public ::Il2CppObject {
public:
    ::System::String* PHHHPJOFNFK; // 0x10
    ::System::String* OGJLMMFNEHA; // 0x18
    ::System::Boolean HHIAPPMMOKC; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D6FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGBKDFGBEBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGBKDFGBEBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAILNOEMNJC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NAILNOEMNJC { static constexpr ::std::uintptr_t rva = 0x20D6FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAILNOEMNJC"; using Fn = Fn_NAILNOEMNJC; };
    ::System::String* NAILNOEMNJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGBKDFGBEBD_NAILNOEMNJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGBKDFGBEBD_NAILNOEMNJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOMLNDICLBK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FOMLNDICLBK { static constexpr ::std::uintptr_t rva = 0x20D6FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOMLNDICLBK"; using Fn = Fn_FOMLNDICLBK; };
    ::System::Void FOMLNDICLBK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGBKDFGBEBD_FOMLNDICLBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGBKDFGBEBD_FOMLNDICLBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNKEPFDIFPG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KNKEPFDIFPG { static constexpr ::std::uintptr_t rva = 0x20D6FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNKEPFDIFPG"; using Fn = Fn_KNKEPFDIFPG; };
    ::System::String* KNKEPFDIFPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGBKDFGBEBD_KNKEPFDIFPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGBKDFGBEBD_KNKEPFDIFPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLKPECDDHEH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JLKPECDDHEH { static constexpr ::std::uintptr_t rva = 0x20D6FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLKPECDDHEH"; using Fn = Fn_JLKPECDDHEH; };
    ::System::Void JLKPECDDHEH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGBKDFGBEBD_JLKPECDDHEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGBKDFGBEBD_JLKPECDDHEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCMGJCOPBMD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DCMGJCOPBMD { static constexpr ::std::uintptr_t rva = 0x20D6FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCMGJCOPBMD"; using Fn = Fn_DCMGJCOPBMD; };
    ::System::Boolean DCMGJCOPBMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGBKDFGBEBD_DCMGJCOPBMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGBKDFGBEBD_DCMGJCOPBMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ONEBKMMIIFI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ONEBKMMIIFI { static constexpr ::std::uintptr_t rva = 0x20D6FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONEBKMMIIFI"; using Fn = Fn_ONEBKMMIIFI; };
    ::System::Void ONEBKMMIIFI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGBKDFGBEBD_ONEBKMMIIFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGBKDFGBEBD_ONEBKMMIIFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGBKDFGBEBD) == 0x28, "BGBKDFGBEBD size mismatch");
static_assert(offsetof(BGBKDFGBEBD, PHHHPJOFNFK) == 0x10, "BGBKDFGBEBD.PHHHPJOFNFK offset mismatch");
static_assert(offsetof(BGBKDFGBEBD, OGJLMMFNEHA) == 0x18, "BGBKDFGBEBD.OGJLMMFNEHA offset mismatch");
static_assert(offsetof(BGBKDFGBEBD, HHIAPPMMOKC) == 0x20, "BGBKDFGBEBD.HHIAPPMMOKC offset mismatch");
UNITYSDK_DIAG_POP
