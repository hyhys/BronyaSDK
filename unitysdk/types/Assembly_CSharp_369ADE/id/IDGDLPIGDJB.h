#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDGDLPIGDJB_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x179BA990)
#define IDGDLPIGDJB_GNOINBBCEFH_OFFSET UNITYSDK_OFFSET(0x179BB160)
#define IDGDLPIGDJB_FGDEHJEPIEC_OFFSET UNITYSDK_OFFSET(0x179BB800)
#define IDGDLPIGDJB_DALIEADMMGA_OFFSET UNITYSDK_OFFSET(0x179BB940)
#define IDGDLPIGDJB_GHMPMICPKDO_OFFSET UNITYSDK_OFFSET(0x179BC050)
#define IDGDLPIGDJB_GLFKMMCGFIE_OFFSET UNITYSDK_OFFSET(0x179BC190)
#define IDGDLPIGDJB_HKIIANNKFOB_OFFSET UNITYSDK_OFFSET(0x179BC780)
#define IDGDLPIGDJB_JGAENCJAPLK_OFFSET UNITYSDK_OFFSET(0x179BC800)
#define IDGDLPIGDJB_AKMADELENOC_OFFSET UNITYSDK_OFFSET(0x179BD110)
#define IDGDLPIGDJB_ILIKAMFJCGK_OFFSET UNITYSDK_OFFSET(0x179BD930)
#define IDGDLPIGDJB_IDFNDLANMLH_OFFSET UNITYSDK_OFFSET(0x179BDE80)
#define IDGDLPIGDJB_DEPFFJKOJKJ_OFFSET UNITYSDK_OFFSET(0x179BE350)
#define IDGDLPIGDJB_GEANEHDIGAE_OFFSET UNITYSDK_OFFSET(0x179BE800)
#define IDGDLPIGDJB_DIBECFNKAOJ_OFFSET UNITYSDK_OFFSET(0x179BEE80)
#define IDGDLPIGDJB_KMKADIPFHCO_OFFSET UNITYSDK_OFFSET(0x179BF910)
#define IDGDLPIGDJB_DMLMJMNKCON_OFFSET UNITYSDK_OFFSET(0x179C0180)
#define IDGDLPIGDJB_IGGLHPELFOF_OFFSET UNITYSDK_OFFSET(0x179C08E0)

namespace offsets {
struct IDGDLPIGDJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70301u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x179BA990u;
    static constexpr ::std::uintptr_t kRva_GNOINBBCEFH = 0x179BB160u;
    static constexpr ::std::uintptr_t kRva_FGDEHJEPIEC = 0x179BB800u;
    static constexpr ::std::uintptr_t kRva_DALIEADMMGA = 0x179BB940u;
    static constexpr ::std::uintptr_t kRva_GHMPMICPKDO = 0x179BC050u;
    static constexpr ::std::uintptr_t kRva_GLFKMMCGFIE = 0x179BC190u;
    static constexpr ::std::uintptr_t kRva_HKIIANNKFOB = 0x179BC780u;
    static constexpr ::std::uintptr_t kRva_JGAENCJAPLK = 0x179BC800u;
    static constexpr ::std::uintptr_t kRva_AKMADELENOC = 0x179BD110u;
    static constexpr ::std::uintptr_t kRva_ILIKAMFJCGK = 0x179BD930u;
    static constexpr ::std::uintptr_t kRva_IDFNDLANMLH = 0x179BDE80u;
    static constexpr ::std::uintptr_t kRva_DEPFFJKOJKJ = 0x179BE350u;
    static constexpr ::std::uintptr_t kRva_GEANEHDIGAE = 0x179BE800u;
    static constexpr ::std::uintptr_t kRva_DIBECFNKAOJ = 0x179BEE80u;
    static constexpr ::std::uintptr_t kRva_KMKADIPFHCO = 0x179BF910u;
    static constexpr ::std::uintptr_t kRva_DMLMJMNKCON = 0x179C0180u;
    static constexpr ::std::uintptr_t kRva_IGGLHPELFOF = 0x179C08E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDGDLPIGDJB_TypeDefinitionIndex = 70301u;
#pragma pack(push, 1)
class IDGDLPIGDJB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HKKFFCBJOKM = ::Il2CppList<::JLKNHNFJLDJ*>* (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x179BA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    static ::Il2CppList<::JLKNHNFJLDJ*>* HKKFFCBJOKM(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDLPIGDJB_HKKFFCBJOKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JLKNHNFJLDJ*>* (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDLPIGDJB_HKKFFCBJOKM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GNOINBBCEFH = ::Il2CppList<::JLKNHNFJLDJ*>* (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_GNOINBBCEFH { static constexpr ::std::uintptr_t rva = 0x179BB160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNOINBBCEFH"; using Fn = Fn_GNOINBBCEFH; };
    static ::Il2CppList<::JLKNHNFJLDJ*>* GNOINBBCEFH(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDLPIGDJB_GNOINBBCEFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JLKNHNFJLDJ*>* (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDLPIGDJB_GNOINBBCEFH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FGDEHJEPIEC = ::Il2CppList<::JLKNHNFJLDJ*>* (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_FGDEHJEPIEC { static constexpr ::std::uintptr_t rva = 0x179BB800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGDEHJEPIEC"; using Fn = Fn_FGDEHJEPIEC; };
    static ::Il2CppList<::JLKNHNFJLDJ*>* FGDEHJEPIEC(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDLPIGDJB_FGDEHJEPIEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JLKNHNFJLDJ*>* (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDLPIGDJB_FGDEHJEPIEC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DALIEADMMGA = ::Il2CppList<::JLKNHNFJLDJ*>* (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_DALIEADMMGA { static constexpr ::std::uintptr_t rva = 0x179BB940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DALIEADMMGA"; using Fn = Fn_DALIEADMMGA; };
    static ::Il2CppList<::JLKNHNFJLDJ*>* DALIEADMMGA(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDLPIGDJB_DALIEADMMGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JLKNHNFJLDJ*>* (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDLPIGDJB_DALIEADMMGA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GHMPMICPKDO = ::Il2CppList<::JLKNHNFJLDJ*>* (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_GHMPMICPKDO { static constexpr ::std::uintptr_t rva = 0x179BC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHMPMICPKDO"; using Fn = Fn_GHMPMICPKDO; };
    static ::Il2CppList<::JLKNHNFJLDJ*>* GHMPMICPKDO(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDLPIGDJB_GHMPMICPKDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JLKNHNFJLDJ*>* (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDLPIGDJB_GHMPMICPKDO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GLFKMMCGFIE = ::Il2CppList<::JLKNHNFJLDJ*>* (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_GLFKMMCGFIE { static constexpr ::std::uintptr_t rva = 0x179BC190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLFKMMCGFIE"; using Fn = Fn_GLFKMMCGFIE; };
    static ::Il2CppList<::JLKNHNFJLDJ*>* GLFKMMCGFIE(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDLPIGDJB_GLFKMMCGFIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JLKNHNFJLDJ*>* (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDLPIGDJB_GLFKMMCGFIE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HKIIANNKFOB = ::JLKNHNFJLDJ* (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_HKIIANNKFOB { static constexpr ::std::uintptr_t rva = 0x179BC780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKIIANNKFOB"; using Fn = Fn_HKIIANNKFOB; };
    static ::JLKNHNFJLDJ* HKIIANNKFOB(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDLPIGDJB_HKIIANNKFOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLKNHNFJLDJ* (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDLPIGDJB_HKIIANNKFOB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JGAENCJAPLK = ::Il2CppList<::JLKNHNFJLDJ*>* (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_JGAENCJAPLK { static constexpr ::std::uintptr_t rva = 0x179BC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGAENCJAPLK"; using Fn = Fn_JGAENCJAPLK; };
    static ::Il2CppList<::JLKNHNFJLDJ*>* JGAENCJAPLK(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDLPIGDJB_JGAENCJAPLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JLKNHNFJLDJ*>* (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDLPIGDJB_JGAENCJAPLK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AKMADELENOC = ::Il2CppList<::JLKNHNFJLDJ*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AKMADELENOC { static constexpr ::std::uintptr_t rva = 0x179BD110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKMADELENOC"; using Fn = Fn_AKMADELENOC; };
    static ::Il2CppList<::JLKNHNFJLDJ*>* AKMADELENOC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDLPIGDJB_AKMADELENOC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JLKNHNFJLDJ*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDLPIGDJB_AKMADELENOC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ILIKAMFJCGK = ::Il2CppList<::JLKNHNFJLDJ*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ILIKAMFJCGK { static constexpr ::std::uintptr_t rva = 0x179BD930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILIKAMFJCGK"; using Fn = Fn_ILIKAMFJCGK; };
    static ::Il2CppList<::JLKNHNFJLDJ*>* ILIKAMFJCGK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDLPIGDJB_ILIKAMFJCGK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JLKNHNFJLDJ*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDLPIGDJB_ILIKAMFJCGK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IDFNDLANMLH = ::JLKNHNFJLDJ* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IDFNDLANMLH { static constexpr ::std::uintptr_t rva = 0x179BDE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDFNDLANMLH"; using Fn = Fn_IDFNDLANMLH; };
    static ::JLKNHNFJLDJ* IDFNDLANMLH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDLPIGDJB_IDFNDLANMLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLKNHNFJLDJ* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDLPIGDJB_IDFNDLANMLH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DEPFFJKOJKJ = ::System::Void (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_DEPFFJKOJKJ { static constexpr ::std::uintptr_t rva = 0x179BE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEPFFJKOJKJ"; using Fn = Fn_DEPFFJKOJKJ; };
    static ::System::Void DEPFFJKOJKJ(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDLPIGDJB_DEPFFJKOJKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDLPIGDJB_DEPFFJKOJKJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GEANEHDIGAE = ::System::Void (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_GEANEHDIGAE { static constexpr ::std::uintptr_t rva = 0x179BE800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEANEHDIGAE"; using Fn = Fn_GEANEHDIGAE; };
    static ::System::Void GEANEHDIGAE(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDLPIGDJB_GEANEHDIGAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDLPIGDJB_GEANEHDIGAE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIBECFNKAOJ = ::System::Void (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_DIBECFNKAOJ { static constexpr ::std::uintptr_t rva = 0x179BEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIBECFNKAOJ"; using Fn = Fn_DIBECFNKAOJ; };
    static ::System::Void DIBECFNKAOJ(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDLPIGDJB_DIBECFNKAOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDLPIGDJB_DIBECFNKAOJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KMKADIPFHCO = ::System::Void (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_KMKADIPFHCO { static constexpr ::std::uintptr_t rva = 0x179BF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMKADIPFHCO"; using Fn = Fn_KMKADIPFHCO; };
    static ::System::Void KMKADIPFHCO(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDLPIGDJB_KMKADIPFHCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDLPIGDJB_KMKADIPFHCO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DMLMJMNKCON = ::System::Void (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_DMLMJMNKCON { static constexpr ::std::uintptr_t rva = 0x179C0180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMLMJMNKCON"; using Fn = Fn_DMLMJMNKCON; };
    static ::System::Void DMLMJMNKCON(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDLPIGDJB_DMLMJMNKCON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDLPIGDJB_DMLMJMNKCON_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IGGLHPELFOF = ::System::Void (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_IGGLHPELFOF { static constexpr ::std::uintptr_t rva = 0x179C08E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGGLHPELFOF"; using Fn = Fn_IGGLHPELFOF; };
    static ::System::Void IGGLHPELFOF(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGDLPIGDJB_IGGLHPELFOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGDLPIGDJB_IGGLHPELFOF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDGDLPIGDJB) == 0x10, "IDGDLPIGDJB size mismatch");
UNITYSDK_DIAG_POP
