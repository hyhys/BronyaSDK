#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEFNACCDLCJ_PLPAIPOIMGB_OFFSET UNITYSDK_OFFSET(0x177021A0)
#define HEFNACCDLCJ_KDKDHEPEFAO_OFFSET UNITYSDK_OFFSET(0x17702240)
#define HEFNACCDLCJ_AJEIEJGLGND_OFFSET UNITYSDK_OFFSET(0x177022E0)
#define HEFNACCDLCJ_BKBKKEFLHKD_OFFSET UNITYSDK_OFFSET(0x17702380)
#define HEFNACCDLCJ_JIPCEGICGOG_OFFSET UNITYSDK_OFFSET(0x17702400)
#define HEFNACCDLCJ_GFHONBIOEPC_OFFSET UNITYSDK_OFFSET(0x177024A0)
#define HEFNACCDLCJ_OGBAMIGGMIH_OFFSET UNITYSDK_OFFSET(0x17702540)

namespace offsets {
struct HEFNACCDLCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83690u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PLPAIPOIMGB = 0x177021A0u;
    static constexpr ::std::uintptr_t kRva_KDKDHEPEFAO = 0x17702240u;
    static constexpr ::std::uintptr_t kRva_AJEIEJGLGND = 0x177022E0u;
    static constexpr ::std::uintptr_t kRva_BKBKKEFLHKD = 0x17702380u;
    static constexpr ::std::uintptr_t kRva_JIPCEGICGOG = 0x17702400u;
    static constexpr ::std::uintptr_t kRva_GFHONBIOEPC = 0x177024A0u;
    static constexpr ::std::uintptr_t kRva_OGBAMIGGMIH = 0x17702540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEFNACCDLCJ_TypeDefinitionIndex = 83690u;
#pragma pack(push, 1)
class HEFNACCDLCJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PLPAIPOIMGB = ::System::Void (*)(::AAKKAIPJMMM*, ::Sofa::BaseSofaWindow*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PLPAIPOIMGB { static constexpr ::std::uintptr_t rva = 0x177021A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLPAIPOIMGB"; using Fn = Fn_PLPAIPOIMGB; };
    static ::System::Void PLPAIPOIMGB(::AAKKAIPJMMM* a1, ::Sofa::BaseSofaWindow* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEFNACCDLCJ_PLPAIPOIMGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AAKKAIPJMMM*, ::Sofa::BaseSofaWindow*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEFNACCDLCJ_PLPAIPOIMGB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KDKDHEPEFAO = ::System::Void (*)(::AAKKAIPJMMM*, ::Sofa::BaseSofaWindow*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KDKDHEPEFAO { static constexpr ::std::uintptr_t rva = 0x17702240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDKDHEPEFAO"; using Fn = Fn_KDKDHEPEFAO; };
    static ::System::Void KDKDHEPEFAO(::AAKKAIPJMMM* a1, ::Sofa::BaseSofaWindow* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEFNACCDLCJ_KDKDHEPEFAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AAKKAIPJMMM*, ::Sofa::BaseSofaWindow*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEFNACCDLCJ_KDKDHEPEFAO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AJEIEJGLGND = ::System::Void (*)(::AAKKAIPJMMM*, ::Sofa::BaseSofaWindow*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AJEIEJGLGND { static constexpr ::std::uintptr_t rva = 0x177022E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJEIEJGLGND"; using Fn = Fn_AJEIEJGLGND; };
    static ::System::Void AJEIEJGLGND(::AAKKAIPJMMM* a1, ::Sofa::BaseSofaWindow* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEFNACCDLCJ_AJEIEJGLGND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AAKKAIPJMMM*, ::Sofa::BaseSofaWindow*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEFNACCDLCJ_AJEIEJGLGND_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BKBKKEFLHKD = ::System::Void (*)(::AAKKAIPJMMM*, ::Sofa::BaseSofaWindow*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BKBKKEFLHKD { static constexpr ::std::uintptr_t rva = 0x17702380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKBKKEFLHKD"; using Fn = Fn_BKBKKEFLHKD; };
    static ::System::Void BKBKKEFLHKD(::AAKKAIPJMMM* a1, ::Sofa::BaseSofaWindow* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEFNACCDLCJ_BKBKKEFLHKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AAKKAIPJMMM*, ::Sofa::BaseSofaWindow*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEFNACCDLCJ_BKBKKEFLHKD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JIPCEGICGOG = ::System::Void (*)(::AAKKAIPJMMM*, ::Sofa::BaseSofaWindow*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JIPCEGICGOG { static constexpr ::std::uintptr_t rva = 0x17702400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIPCEGICGOG"; using Fn = Fn_JIPCEGICGOG; };
    static ::System::Void JIPCEGICGOG(::AAKKAIPJMMM* a1, ::Sofa::BaseSofaWindow* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEFNACCDLCJ_JIPCEGICGOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AAKKAIPJMMM*, ::Sofa::BaseSofaWindow*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEFNACCDLCJ_JIPCEGICGOG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GFHONBIOEPC = ::System::Void (*)(::AAKKAIPJMMM*, ::Sofa::BaseSofaWindow*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GFHONBIOEPC { static constexpr ::std::uintptr_t rva = 0x177024A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFHONBIOEPC"; using Fn = Fn_GFHONBIOEPC; };
    static ::System::Void GFHONBIOEPC(::AAKKAIPJMMM* a1, ::Sofa::BaseSofaWindow* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEFNACCDLCJ_GFHONBIOEPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AAKKAIPJMMM*, ::Sofa::BaseSofaWindow*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEFNACCDLCJ_GFHONBIOEPC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OGBAMIGGMIH = ::System::Void (*)(::AAKKAIPJMMM*, ::Sofa::BaseSofaWindow*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OGBAMIGGMIH { static constexpr ::std::uintptr_t rva = 0x17702540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGBAMIGGMIH"; using Fn = Fn_OGBAMIGGMIH; };
    static ::System::Void OGBAMIGGMIH(::AAKKAIPJMMM* a1, ::Sofa::BaseSofaWindow* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEFNACCDLCJ_OGBAMIGGMIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AAKKAIPJMMM*, ::Sofa::BaseSofaWindow*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEFNACCDLCJ_OGBAMIGGMIH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEFNACCDLCJ) == 0x10, "HEFNACCDLCJ size mismatch");
UNITYSDK_DIAG_POP
